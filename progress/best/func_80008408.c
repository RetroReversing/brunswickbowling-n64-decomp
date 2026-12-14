/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK func_8000DD04(f64, f64, s32, s32, M2C_UNK, f64, f64, f64 *, f64 *, f64 *, M2C_UNK *, M2C_UNK *); /* extern */
f64 func_80057DC0(f64);                             /* extern */
extern f64 D_80072720;
extern f64 D_80072728;
extern f64 D_80072730;
extern f64 D_80072738;
extern f64 D_80072740;
extern f64 D_80072748;
extern f64 D_80072750;
extern f64 D_80072758;
extern f64 D_80072760;
extern f64 D_80072768;
extern f64 D_80072770;
extern f64 D_80072778;
extern f64 D_80072780;
extern f64 D_80072788;
extern f64 D_80072790;
extern f64 D_80072798;
extern f64 D_800727A0;
extern f64 D_800727A8;
extern f64 D_800727B0;
extern f64 D_800727B8;
extern f64 D_800727C0;
extern f64 D_800727C8;
extern f64 D_800727D0;
extern f64 D_800727D8;
extern f64 D_800727E0;
extern f64 D_800727E8;
extern f64 D_800727F0;
extern f64 D_800727F8;
extern f64 D_80072800;
extern f64 D_80072808;
extern f64 D_80072810;
extern f64 D_80072818;
extern f64 D_80072820;
extern f64 D_80072828;
extern f64 D_80072830;
extern f64 D_80072838;
extern f64 D_80072840;
extern f64 D_80072848;
extern f64 D_80072850;
extern f64 D_80072858;
extern f64 D_80072860;
extern f64 D_80072868;
extern f64 D_80072870;
extern f64 D_80072878;
extern f64 D_80072880;
extern f64 D_80072888;
extern f64 D_80072890;
extern f64 D_80072898;
extern f64 D_800728A0;
extern f64 D_800728A8;
extern f64 D_800728B0;
extern f64 D_800728B8;
extern f64 D_800728C0;
extern f64 D_800728C8;
extern f64 D_800728D0;
extern f64 D_800728D8;
extern f64 D_800728E0;
extern f64 D_800728E8;
extern f64 D_800728F0;
extern f64 D_800728F8;
extern f64 D_80072900;
extern f64 D_80072908;
extern f64 D_80072910;
extern f64 D_80072918;
extern f64 D_80072920;
extern f64 D_80072928;
extern f64 D_80072930;
extern f64 D_80072938;
extern f64 D_80072940;
extern f64 D_80072948;
extern f64 D_80072950;
extern f64 D_80072958;
extern f64 D_80072960;
extern f64 D_80072968;
extern f64 D_80072970;
extern f64 D_80072978;
extern f64 D_80072980;
extern f64 D_80072988;
extern f64 D_80072990;
extern f64 D_80072998;
extern f64 D_800729A0;
extern f64 D_800729A8;
extern f64 D_800729B0;
extern f64 D_800729B8;
extern f64 D_800729C0;
extern f64 D_800729C8;
extern f64 D_800729D0;
extern f64 D_800729D8;
extern f64 D_800729E0;
extern f64 D_800729E8;
extern f64 D_800729F0;
extern f64 D_800729F8;
extern f64 D_80072A00;
extern f64 D_80072A08;
extern f64 D_80072A10;
extern f64 D_80072A18;
extern f64 D_80072A20;
extern f64 D_80072A28;
extern f64 D_80072A30;
extern f64 D_80072A38;
extern f64 D_80072A40;
extern f64 D_80072A48;
extern f64 D_80072A50;
extern f64 D_80072A58;
extern f64 D_80072A60;
extern f64 D_80072A68;
extern f64 D_80072A70;
extern f64 D_80072A78;
extern f64 D_80072A80;
extern f64 D_80072A88;
extern f64 D_80072A90;
extern f64 D_80072A98;
extern f64 D_80072AA0;
extern f64 D_80072AA8;
extern f64 D_80072AB0;
extern f64 D_80072AB8;
extern f64 D_80072AC0;
extern f64 D_80072AC8;
extern f64 D_80072AD0;
extern f64 D_80072AD8;
extern f64 D_80072AE0;
extern f64 D_80072AE8;
extern f64 D_80072AF0;
extern f64 D_80072AF8;
extern f64 D_80072B00;
extern f64 D_80072B08;
extern f64 D_80072B10;
extern f64 D_80072B18;
extern f64 D_80072B20;
extern f64 D_80072B28;
extern f64 D_80072B30;
extern f64 D_80072B38;
extern f64 D_80072B40;
extern f64 D_80072B48;
extern f64 D_80072B50;
extern f64 D_80072B58;
extern f64 D_80072B60;
extern f64 D_80072B68;
extern f64 D_80072B70;
extern f64 D_80072B78;
extern f64 D_80072B80;
extern f64 D_80072B88;
extern f64 D_80072B90;
extern f64 D_80072B98;
extern f64 D_80072BA0;
extern f64 D_80072BA8;
extern f64 D_80072BB0;
extern f64 D_80072BB8;
extern f64 D_80072BC0;
extern f64 D_80072BC8;
extern f64 D_80072BD0;
extern f64 D_80072BD8;
extern f64 D_80072BE0;
extern f64 D_80072BE8;
extern f64 D_80072BF0;
extern f64 D_80072BF8;
extern f64 D_80072C00;
extern f64 D_80072C08;
extern f64 D_80072C10;
extern f64 D_80072C18;
extern f64 D_80072C20;
extern f64 D_80072C28;
extern f64 D_80072C30;
extern f64 D_80072C38;
extern f64 D_80072C40;
extern f64 D_80072C48;
extern f64 D_80072C50;
extern f64 D_80072C58;
extern f64 D_80072C60;
extern f64 D_80072C68;
extern f64 D_80072C70;
extern f64 D_80072C78;
extern f64 D_80072C80;
extern f64 D_80072C88;
extern f64 D_80072C90;
extern f64 D_80072C98;
extern f64 D_80072CA0;
extern f64 D_80072CA8;
extern f64 D_80072CB0;
extern f64 D_80072CB8;
extern f64 D_80072CC0;
extern f64 D_80072CC8;
extern f64 D_80072CD0;
extern f64 D_80072CD8;
extern f64 D_80072CE0;
extern f64 D_80072CE8;
extern f64 D_80072CF0;
extern f64 D_80072CF8;
extern f64 D_80072D00;
extern f64 D_80072D08;
extern f64 D_80072D10;
extern f64 D_80072D18;
extern f64 D_80072D20;
extern f64 D_80072D28;
extern f64 D_80072D30;
extern f64 D_80072D38;
extern f64 D_80072D40;
extern f64 D_80072D48;
extern f64 D_80072D50;
extern f64 D_80072D58;
extern f64 D_80072D60;
extern f64 D_80072D68;
extern f64 D_80072D70;
extern f64 D_80072D78;
extern f64 D_80072D80;
extern f64 D_80072D88;
extern f64 D_80072D90;
extern f64 D_80072D98;
extern f64 D_80072DA0;
extern f64 D_80072DA8;
extern f64 D_80072DB0;
extern f64 D_80072DB8;
extern f64 D_80072DC0;
extern f64 D_80072DC8;
extern f64 D_80072DD0;
extern f64 D_80072DD8;
extern f64 D_80072DE0;
extern f64 D_80072DE8;
extern f64 D_80072DF0;
extern f64 D_80072DF8;
extern f64 D_80072E00;
extern f64 D_80072E08;
extern f64 D_80072E10;
extern f64 D_80072E18;
extern f64 D_80072E20;
extern f64 D_80072E28;
extern f64 D_80072E30;
extern f64 D_80072E38;
extern f64 D_80072E40;
extern f64 D_80072E48;
extern f64 D_80072E50;
extern f64 D_80072E58;
extern f64 D_80072E60;
extern f64 D_80072E68;
extern f64 D_80072E70;
extern f64 D_80072E78;
extern f64 D_80072E80;
extern f64 D_80072E88;
extern f64 D_80072E90;
extern f64 D_80072E98;
extern f64 D_80072EA0;
extern f64 D_80072EA8;
extern f64 D_80072EB0;
extern f64 D_80072EB8;
extern f64 D_80072EC0;
extern f64 D_80072EC8;
extern f64 D_80072ED0;
extern f64 D_80072ED8;
extern f64 D_80072EE0;
extern f64 D_80072EE8;
extern f64 D_80072EF0;
extern f64 D_80072EF8;
extern f64 D_80072F00;
extern f64 D_80072F08;
extern f64 D_80072F10;
extern f64 D_80072F18;
extern f64 D_80072F20;
extern f64 D_80072F28;
extern f64 D_80072F30;
extern f64 D_80072F38;
extern f64 D_80072F40;
extern f64 D_80072F48;
extern f64 D_80072F50;
extern f64 D_80072F58;
extern f64 D_80072F60;
extern f64 D_80072F68;
extern f64 D_80072F70;
extern f64 D_80072F78;
extern f64 D_80072F80;
extern f64 D_80072F88;
extern f64 D_80072F90;
extern f64 D_80072F98;
extern f64 D_80072FA0;
extern f64 D_80072FA8;
extern f64 D_80072FB0;
extern f64 D_80072FB8;
extern f64 D_80072FC0;
extern f64 D_80072FC8;
extern f64 D_80072FD0;
extern f64 D_80072FD8;
extern f64 D_80072FE0;
extern f64 D_80072FE8;
extern f64 D_80072FF0;
extern f64 D_80072FF8;
extern f64 D_80073000;
extern f64 D_80073008;
extern f64 D_80073010;
extern f64 D_80073018;
extern f64 D_80073020;
extern f64 D_80073028;
extern f64 D_80073030;
extern f64 D_80073038;
extern f64 D_80073040;
extern f64 D_80073048;
extern f64 D_80073050;
extern f64 D_80073058;
extern f64 D_80073060;
extern f64 D_80073068;
extern f64 D_80073070;
extern f64 D_80073078;
extern f64 D_80073080;
extern f64 D_80073088;
extern f64 D_80073090;
extern f64 D_80073098;
extern f64 D_800730A0;
extern f64 D_800730A8;
extern f64 D_800730B0;
extern f64 D_800730B8;
extern f64 D_800730C0;
extern f64 D_800730C8;
extern f64 D_800730D0;
extern f64 D_800730D8;
extern f64 D_800730E0;
extern f64 D_800730E8;
extern f64 D_800730F0;
extern f64 D_800730F8;
extern f64 D_80073100;
extern f64 D_80073108;
extern f64 D_80073110;
extern f64 D_80073118;
extern f64 D_80073120;
extern f64 D_80073128;
extern f64 D_80073130;
extern f64 D_80073138;
extern f64 D_80073140;
extern f64 D_80073148;
extern f64 D_80073150;
extern f64 D_80073158;
extern f64 D_80073160;
extern M2C_UNK D_8007C4F0;
extern M2C_UNK D_8007CD00;
extern M2C_UNK D_8007CF00;

void func_80008408(s32 arg0, s32 arg1) {
char *__repair_addr;

    f64 sp30[3];
    f64 sp48[3];
    f64 sp60[3];
    M2C_UNK var_fs2f;
    M2C_UNK var_fs2f_10;
    M2C_UNK var_fs2f_11;
    M2C_UNK var_fs2f_12;
    M2C_UNK var_fs2f_13;
    M2C_UNK var_fs2f_14;
    M2C_UNK var_fs2f_15;
    M2C_UNK var_fs2f_16;
    M2C_UNK var_fs2f_17;
    M2C_UNK var_fs2f_18;
    M2C_UNK var_fs2f_19;
    M2C_UNK var_fs2f_20;
    M2C_UNK var_fs2f_21;
    M2C_UNK var_fs2f_22;
    M2C_UNK var_fs2f_23;
    M2C_UNK var_fs2f_24;
    M2C_UNK var_fs2f_25;
    M2C_UNK var_fs2f_26;
    M2C_UNK var_fs2f_27;
    M2C_UNK var_fs2f_28;
    M2C_UNK var_fs2f_29;
    M2C_UNK var_fs2f_2;
    M2C_UNK var_fs2f_30;
    M2C_UNK var_fs2f_3;
    M2C_UNK var_fs2f_4;
    M2C_UNK var_fs2f_5;
    M2C_UNK var_fs2f_6;
    M2C_UNK var_fs2f_7;
    M2C_UNK var_fs2f_8;
    M2C_UNK var_fs2f_9;
    f64 temp_fa0;
    f64 temp_fa0_100;
    f64 temp_fa0_101;
    f64 temp_fa0_102;
    f64 temp_fa0_103;
    f64 temp_fa0_104;
    f64 temp_fa0_105;
    f64 temp_fa0_106;
    f64 temp_fa0_107;
    f64 temp_fa0_108;
    f64 temp_fa0_109;
    f64 temp_fa0_10;
    f64 temp_fa0_110;
    f64 temp_fa0_111;
    f64 temp_fa0_112;
    f64 temp_fa0_113;
    f64 temp_fa0_114;
    f64 temp_fa0_115;
    f64 temp_fa0_116;
    f64 temp_fa0_117;
    f64 temp_fa0_118;
    f64 temp_fa0_119;
    f64 temp_fa0_11;
    f64 temp_fa0_120;
    f64 temp_fa0_121;
    f64 temp_fa0_122;
    f64 temp_fa0_123;
    f64 temp_fa0_124;
    f64 temp_fa0_125;
    f64 temp_fa0_126;
    f64 temp_fa0_127;
    f64 temp_fa0_128;
    f64 temp_fa0_129;
    f64 temp_fa0_12;
    f64 temp_fa0_130;
    f64 temp_fa0_131;
    f64 temp_fa0_132;
    f64 temp_fa0_133;
    f64 temp_fa0_134;
    f64 temp_fa0_135;
    f64 temp_fa0_136;
    f64 temp_fa0_137;
    f64 temp_fa0_138;
    f64 temp_fa0_139;
    f64 temp_fa0_13;
    f64 temp_fa0_140;
    f64 temp_fa0_141;
    f64 temp_fa0_142;
    f64 temp_fa0_143;
    f64 temp_fa0_144;
    f64 temp_fa0_145;
    f64 temp_fa0_146;
    f64 temp_fa0_147;
    f64 temp_fa0_148;
    f64 temp_fa0_149;
    f64 temp_fa0_14;
    f64 temp_fa0_150;
    f64 temp_fa0_151;
    f64 temp_fa0_152;
    f64 temp_fa0_153;
    f64 temp_fa0_154;
    f64 temp_fa0_155;
    f64 temp_fa0_156;
    f64 temp_fa0_157;
    f64 temp_fa0_158;
    f64 temp_fa0_159;
    f64 temp_fa0_15;
    f64 temp_fa0_160;
    f64 temp_fa0_161;
    f64 temp_fa0_162;
    f64 temp_fa0_163;
    f64 temp_fa0_164;
    f64 temp_fa0_165;
    f64 temp_fa0_166;
    f64 temp_fa0_167;
    f64 temp_fa0_168;
    f64 temp_fa0_169;
    f64 temp_fa0_16;
    f64 temp_fa0_170;
    f64 temp_fa0_171;
    f64 temp_fa0_172;
    f64 temp_fa0_173;
    f64 temp_fa0_174;
    f64 temp_fa0_175;
    f64 temp_fa0_176;
    f64 temp_fa0_177;
    f64 temp_fa0_178;
    f64 temp_fa0_179;
    f64 temp_fa0_17;
    f64 temp_fa0_180;
    f64 temp_fa0_181;
    f64 temp_fa0_182;
    f64 temp_fa0_183;
    f64 temp_fa0_184;
    f64 temp_fa0_185;
    f64 temp_fa0_186;
    f64 temp_fa0_187;
    f64 temp_fa0_188;
    f64 temp_fa0_189;
    f64 temp_fa0_18;
    f64 temp_fa0_190;
    f64 temp_fa0_191;
    f64 temp_fa0_192;
    f64 temp_fa0_193;
    f64 temp_fa0_194;
    f64 temp_fa0_195;
    f64 temp_fa0_196;
    f64 temp_fa0_197;
    f64 temp_fa0_198;
    f64 temp_fa0_199;
    f64 temp_fa0_19;
    f64 temp_fa0_200;
    f64 temp_fa0_201;
    f64 temp_fa0_202;
    f64 temp_fa0_20;
    f64 temp_fa0_21;
    f64 temp_fa0_22;
    f64 temp_fa0_23;
    f64 temp_fa0_24;
    f64 temp_fa0_25;
    f64 temp_fa0_26;
    f64 temp_fa0_27;
    f64 temp_fa0_28;
    f64 temp_fa0_29;
    f64 temp_fa0_2;
    f64 temp_fa0_30;
    f64 temp_fa0_31;
    f64 temp_fa0_32;
    f64 temp_fa0_33;
    f64 temp_fa0_34;
    f64 temp_fa0_35;
    f64 temp_fa0_36;
    f64 temp_fa0_37;
    f64 temp_fa0_38;
    f64 temp_fa0_39;
    f64 temp_fa0_3;
    f64 temp_fa0_40;
    f64 temp_fa0_41;
    f64 temp_fa0_42;
    f64 temp_fa0_43;
    f64 temp_fa0_44;
    f64 temp_fa0_45;
    f64 temp_fa0_46;
    f64 temp_fa0_47;
    f64 temp_fa0_48;
    f64 temp_fa0_49;
    f64 temp_fa0_4;
    f64 temp_fa0_50;
    f64 temp_fa0_51;
    f64 temp_fa0_52;
    f64 temp_fa0_53;
    f64 temp_fa0_54;
    f64 temp_fa0_55;
    f64 temp_fa0_56;
    f64 temp_fa0_57;
    f64 temp_fa0_58;
    f64 temp_fa0_59;
    f64 temp_fa0_5;
    f64 temp_fa0_60;
    f64 temp_fa0_61;
    f64 temp_fa0_62;
    f64 temp_fa0_63;
    f64 temp_fa0_64;
    f64 temp_fa0_65;
    f64 temp_fa0_66;
    f64 temp_fa0_67;
    f64 temp_fa0_68;
    f64 temp_fa0_69;
    f64 temp_fa0_6;
    f64 temp_fa0_70;
    f64 temp_fa0_71;
    f64 temp_fa0_72;
    f64 temp_fa0_73;
    f64 temp_fa0_74;
    f64 temp_fa0_75;
    f64 temp_fa0_76;
    f64 temp_fa0_77;
    f64 temp_fa0_78;
    f64 temp_fa0_79;
    f64 temp_fa0_7;
    f64 temp_fa0_80;
    f64 temp_fa0_81;
    f64 temp_fa0_82;
    f64 temp_fa0_83;
    f64 temp_fa0_84;
    f64 temp_fa0_85;
    f64 temp_fa0_86;
    f64 temp_fa0_87;
    f64 temp_fa0_88;
    f64 temp_fa0_89;
    f64 temp_fa0_8;
    f64 temp_fa0_90;
    f64 temp_fa0_91;
    f64 temp_fa0_92;
    f64 temp_fa0_93;
    f64 temp_fa0_94;
    f64 temp_fa0_95;
    f64 temp_fa0_96;
    f64 temp_fa0_97;
    f64 temp_fa0_98;
    f64 temp_fa0_99;
    f64 temp_fa0_9;
    f64 temp_fs3;
    f64 temp_fs4;
    f64 temp_fs4_10;
    f64 temp_fs4_11;
    f64 temp_fs4_12;
    f64 temp_fs4_13;
    f64 temp_fs4_14;
    f64 temp_fs4_15;
    f64 temp_fs4_16;
    f64 temp_fs4_17;
    f64 temp_fs4_18;
    f64 temp_fs4_19;
    f64 temp_fs4_20;
    f64 temp_fs4_21;
    f64 temp_fs4_22;
    f64 temp_fs4_23;
    f64 temp_fs4_24;
    f64 temp_fs4_25;
    f64 temp_fs4_26;
    f64 temp_fs4_27;
    f64 temp_fs4_28;
    f64 temp_fs4_29;
    f64 temp_fs4_2;
    f64 temp_fs4_30;
    f64 temp_fs4_31;
    f64 temp_fs4_32;
    f64 temp_fs4_33;
    f64 temp_fs4_34;
    f64 temp_fs4_35;
    f64 temp_fs4_36;
    f64 temp_fs4_37;
    f64 temp_fs4_38;
    f64 temp_fs4_39;
    f64 temp_fs4_3;
    f64 temp_fs4_40;
    f64 temp_fs4_41;
    f64 temp_fs4_42;
    f64 temp_fs4_43;
    f64 temp_fs4_44;
    f64 temp_fs4_45;
    f64 temp_fs4_46;
    f64 temp_fs4_47;
    f64 temp_fs4_48;
    f64 temp_fs4_49;
    f64 temp_fs4_4;
    f64 temp_fs4_50;
    f64 temp_fs4_51;
    f64 temp_fs4_52;
    f64 temp_fs4_53;
    f64 temp_fs4_54;
    f64 temp_fs4_55;
    f64 temp_fs4_56;
    f64 temp_fs4_57;
    f64 temp_fs4_58;
    f64 temp_fs4_59;
    f64 temp_fs4_5;
    f64 temp_fs4_60;
    f64 temp_fs4_61;
    f64 temp_fs4_6;
    f64 temp_fs4_7;
    f64 temp_fs4_8;
    f64 temp_fs4_9;
    f64 temp_fs5;
    f64 temp_fs5_10;
    f64 temp_fs5_11;
    f64 temp_fs5_12;
    f64 temp_fs5_13;
    f64 temp_fs5_14;
    f64 temp_fs5_15;
    f64 temp_fs5_16;
    f64 temp_fs5_17;
    f64 temp_fs5_18;
    f64 temp_fs5_19;
    f64 temp_fs5_20;
    f64 temp_fs5_21;
    f64 temp_fs5_22;
    f64 temp_fs5_23;
    f64 temp_fs5_24;
    f64 temp_fs5_25;
    f64 temp_fs5_26;
    f64 temp_fs5_27;
    f64 temp_fs5_28;
    f64 temp_fs5_29;
    f64 temp_fs5_2;
    f64 temp_fs5_30;
    f64 temp_fs5_31;
    f64 temp_fs5_32;
    f64 temp_fs5_3;
    f64 temp_fs5_4;
    f64 temp_fs5_5;
    f64 temp_fs5_6;
    f64 temp_fs5_7;
    f64 temp_fs5_8;
    f64 temp_fs5_9;
    f64 temp_ft0;
    f64 temp_ft0_10;
    f64 temp_ft0_11;
    f64 temp_ft0_12;
    f64 temp_ft0_13;
    f64 temp_ft0_14;
    f64 temp_ft0_15;
    f64 temp_ft0_16;
    f64 temp_ft0_17;
    f64 temp_ft0_18;
    f64 temp_ft0_19;
    f64 temp_ft0_20;
    f64 temp_ft0_21;
    f64 temp_ft0_22;
    f64 temp_ft0_23;
    f64 temp_ft0_24;
    f64 temp_ft0_25;
    f64 temp_ft0_26;
    f64 temp_ft0_27;
    f64 temp_ft0_28;
    f64 temp_ft0_29;
    f64 temp_ft0_2;
    f64 temp_ft0_30;
    f64 temp_ft0_31;
    f64 temp_ft0_32;
    f64 temp_ft0_33;
    f64 temp_ft0_34;
    f64 temp_ft0_35;
    f64 temp_ft0_36;
    f64 temp_ft0_37;
    f64 temp_ft0_38;
    f64 temp_ft0_39;
    f64 temp_ft0_3;
    f64 temp_ft0_40;
    f64 temp_ft0_41;
    f64 temp_ft0_42;
    f64 temp_ft0_43;
    f64 temp_ft0_44;
    f64 temp_ft0_45;
    f64 temp_ft0_46;
    f64 temp_ft0_47;
    f64 temp_ft0_48;
    f64 temp_ft0_49;
    f64 temp_ft0_4;
    f64 temp_ft0_50;
    f64 temp_ft0_51;
    f64 temp_ft0_52;
    f64 temp_ft0_53;
    f64 temp_ft0_54;
    f64 temp_ft0_55;
    f64 temp_ft0_56;
    f64 temp_ft0_57;
    f64 temp_ft0_58;
    f64 temp_ft0_5;
    f64 temp_ft0_6;
    f64 temp_ft0_7;
    f64 temp_ft0_8;
    f64 temp_ft0_9;
    f64 temp_ft1;
    f64 temp_ft1_10;
    f64 temp_ft1_11;
    f64 temp_ft1_12;
    f64 temp_ft1_13;
    f64 temp_ft1_14;
    f64 temp_ft1_15;
    f64 temp_ft1_16;
    f64 temp_ft1_17;
    f64 temp_ft1_18;
    f64 temp_ft1_19;
    f64 temp_ft1_20;
    f64 temp_ft1_21;
    f64 temp_ft1_22;
    f64 temp_ft1_23;
    f64 temp_ft1_24;
    f64 temp_ft1_25;
    f64 temp_ft1_26;
    f64 temp_ft1_27;
    f64 temp_ft1_28;
    f64 temp_ft1_29;
    f64 temp_ft1_2;
    f64 temp_ft1_30;
    f64 temp_ft1_31;
    f64 temp_ft1_32;
    f64 temp_ft1_33;
    f64 temp_ft1_34;
    f64 temp_ft1_35;
    f64 temp_ft1_36;
    f64 temp_ft1_37;
    f64 temp_ft1_38;
    f64 temp_ft1_39;
    f64 temp_ft1_3;
    f64 temp_ft1_40;
    f64 temp_ft1_41;
    f64 temp_ft1_42;
    f64 temp_ft1_43;
    f64 temp_ft1_44;
    f64 temp_ft1_45;
    f64 temp_ft1_46;
    f64 temp_ft1_47;
    f64 temp_ft1_48;
    f64 temp_ft1_49;
    f64 temp_ft1_4;
    f64 temp_ft1_50;
    f64 temp_ft1_51;
    f64 temp_ft1_52;
    f64 temp_ft1_53;
    f64 temp_ft1_54;
    f64 temp_ft1_55;
    f64 temp_ft1_56;
    f64 temp_ft1_57;
    f64 temp_ft1_58;
    f64 temp_ft1_5;
    f64 temp_ft1_6;
    f64 temp_ft1_7;
    f64 temp_ft1_8;
    f64 temp_ft1_9;
    f64 temp_ft2;
    f64 temp_ft2_10;
    f64 temp_ft2_11;
    f64 temp_ft2_12;
    f64 temp_ft2_13;
    f64 temp_ft2_14;
    f64 temp_ft2_15;
    f64 temp_ft2_16;
    f64 temp_ft2_17;
    f64 temp_ft2_18;
    f64 temp_ft2_19;
    f64 temp_ft2_20;
    f64 temp_ft2_21;
    f64 temp_ft2_22;
    f64 temp_ft2_23;
    f64 temp_ft2_24;
    f64 temp_ft2_25;
    f64 temp_ft2_26;
    f64 temp_ft2_27;
    f64 temp_ft2_28;
    f64 temp_ft2_29;
    f64 temp_ft2_2;
    f64 temp_ft2_30;
    f64 temp_ft2_31;
    f64 temp_ft2_32;
    f64 temp_ft2_33;
    f64 temp_ft2_34;
    f64 temp_ft2_35;
    f64 temp_ft2_36;
    f64 temp_ft2_37;
    f64 temp_ft2_38;
    f64 temp_ft2_39;
    f64 temp_ft2_3;
    f64 temp_ft2_40;
    f64 temp_ft2_41;
    f64 temp_ft2_42;
    f64 temp_ft2_43;
    f64 temp_ft2_44;
    f64 temp_ft2_45;
    f64 temp_ft2_46;
    f64 temp_ft2_47;
    f64 temp_ft2_48;
    f64 temp_ft2_49;
    f64 temp_ft2_4;
    f64 temp_ft2_5;
    f64 temp_ft2_6;
    f64 temp_ft2_7;
    f64 temp_ft2_8;
    f64 temp_ft2_9;
    f64 temp_ft3;
    f64 temp_ft3_10;
    f64 temp_ft3_11;
    f64 temp_ft3_12;
    f64 temp_ft3_13;
    f64 temp_ft3_14;
    f64 temp_ft3_15;
    f64 temp_ft3_16;
    f64 temp_ft3_17;
    f64 temp_ft3_18;
    f64 temp_ft3_19;
    f64 temp_ft3_20;
    f64 temp_ft3_21;
    f64 temp_ft3_22;
    f64 temp_ft3_23;
    f64 temp_ft3_24;
    f64 temp_ft3_25;
    f64 temp_ft3_26;
    f64 temp_ft3_27;
    f64 temp_ft3_28;
    f64 temp_ft3_29;
    f64 temp_ft3_2;
    f64 temp_ft3_30;
    f64 temp_ft3_31;
    f64 temp_ft3_32;
    f64 temp_ft3_33;
    f64 temp_ft3_34;
    f64 temp_ft3_35;
    f64 temp_ft3_36;
    f64 temp_ft3_37;
    f64 temp_ft3_38;
    f64 temp_ft3_39;
    f64 temp_ft3_3;
    f64 temp_ft3_40;
    f64 temp_ft3_41;
    f64 temp_ft3_4;
    f64 temp_ft3_5;
    f64 temp_ft3_6;
    f64 temp_ft3_7;
    f64 temp_ft3_8;
    f64 temp_ft3_9;
    f64 temp_fv0;
    f64 temp_fv0_10;
    f64 temp_fv0_11;
    f64 temp_fv0_12;
    f64 temp_fv0_13;
    f64 temp_fv0_14;
    f64 temp_fv0_15;
    f64 temp_fv0_16;
    f64 temp_fv0_17;
    f64 temp_fv0_18;
    f64 temp_fv0_19;
    f64 temp_fv0_20;
    f64 temp_fv0_21;
    f64 temp_fv0_22;
    f64 temp_fv0_23;
    f64 temp_fv0_24;
    f64 temp_fv0_25;
    f64 temp_fv0_26;
    f64 temp_fv0_27;
    f64 temp_fv0_28;
    f64 temp_fv0_29;
    f64 temp_fv0_2;
    f64 temp_fv0_30;
    f64 temp_fv0_31;
    f64 temp_fv0_32;
    f64 temp_fv0_33;
    f64 temp_fv0_34;
    f64 temp_fv0_35;
    f64 temp_fv0_36;
    f64 temp_fv0_37;
    f64 temp_fv0_38;
    f64 temp_fv0_39;
    f64 temp_fv0_3;
    f64 temp_fv0_40;
    f64 temp_fv0_41;
    f64 temp_fv0_42;
    f64 temp_fv0_43;
    f64 temp_fv0_44;
    f64 temp_fv0_45;
    f64 temp_fv0_46;
    f64 temp_fv0_47;
    f64 temp_fv0_48;
    f64 temp_fv0_49;
    f64 temp_fv0_4;
    f64 temp_fv0_50;
    f64 temp_fv0_51;
    f64 temp_fv0_52;
    f64 temp_fv0_53;
    f64 temp_fv0_54;
    f64 temp_fv0_55;
    f64 temp_fv0_56;
    f64 temp_fv0_57;
    f64 temp_fv0_58;
    f64 temp_fv0_59;
    f64 temp_fv0_5;
    f64 temp_fv0_60;
    f64 temp_fv0_61;
    f64 temp_fv0_62;
    f64 temp_fv0_63;
    f64 temp_fv0_6;
    f64 temp_fv0_7;
    f64 temp_fv0_8;
    f64 temp_fv0_9;
    f64 temp_fv1;
    f64 temp_fv1_10;
    f64 temp_fv1_11;
    f64 temp_fv1_12;
    f64 temp_fv1_13;
    f64 temp_fv1_14;
    f64 temp_fv1_15;
    f64 temp_fv1_16;
    f64 temp_fv1_17;
    f64 temp_fv1_18;
    f64 temp_fv1_19;
    f64 temp_fv1_20;
    f64 temp_fv1_21;
    f64 temp_fv1_22;
    f64 temp_fv1_23;
    f64 temp_fv1_24;
    f64 temp_fv1_25;
    f64 temp_fv1_26;
    f64 temp_fv1_27;
    f64 temp_fv1_28;
    f64 temp_fv1_29;
    f64 temp_fv1_2;
    f64 temp_fv1_30;
    f64 temp_fv1_31;
    f64 temp_fv1_32;
    f64 temp_fv1_33;
    f64 temp_fv1_34;
    f64 temp_fv1_35;
    f64 temp_fv1_36;
    f64 temp_fv1_37;
    f64 temp_fv1_38;
    f64 temp_fv1_39;
    f64 temp_fv1_3;
    f64 temp_fv1_40;
    f64 temp_fv1_41;
    f64 temp_fv1_42;
    f64 temp_fv1_43;
    f64 temp_fv1_44;
    f64 temp_fv1_45;
    f64 temp_fv1_46;
    f64 temp_fv1_47;
    f64 temp_fv1_48;
    f64 temp_fv1_49;
    f64 temp_fv1_4;
    f64 temp_fv1_50;
    f64 temp_fv1_5;
    f64 temp_fv1_6;
    f64 temp_fv1_7;
    f64 temp_fv1_8;
    f64 temp_fv1_9;
    f64 var_fa0;
    f64 var_fa1;
    f64 var_fs0;
    f64 var_fs1;
    f64 var_fs2;
    f64 var_fs2_10;
    f64 var_fs2_11;
    f64 var_fs2_12;
    f64 var_fs2_13;
    f64 var_fs2_14;
    f64 var_fs2_15;
    f64 var_fs2_16;
    f64 var_fs2_17;
    f64 var_fs2_18;
    f64 var_fs2_19;
    f64 var_fs2_20;
    f64 var_fs2_21;
    f64 var_fs2_22;
    f64 var_fs2_23;
    f64 var_fs2_24;
    f64 var_fs2_25;
    f64 var_fs2_26;
    f64 var_fs2_27;
    f64 var_fs2_28;
    f64 var_fs2_29;
    f64 var_fs2_2;
    f64 var_fs2_30;
    f64 var_fs2_31;
    f64 var_fs2_32;
    f64 var_fs2_33;
    f64 var_fs2_34;
    f64 var_fs2_35;
    f64 var_fs2_36;
    f64 var_fs2_37;
    f64 var_fs2_38;
    f64 var_fs2_39;
    f64 var_fs2_3;
    f64 var_fs2_40;
    f64 var_fs2_41;
    f64 var_fs2_42;
    f64 var_fs2_43;
    f64 var_fs2_44;
    f64 var_fs2_45;
    f64 var_fs2_46;
    f64 var_fs2_47;
    f64 var_fs2_48;
    f64 var_fs2_49;
    f64 var_fs2_4;
    f64 var_fs2_50;
    f64 var_fs2_51;
    f64 var_fs2_52;
    f64 var_fs2_53;
    f64 var_fs2_54;
    f64 var_fs2_55;
    f64 var_fs2_56;
    f64 var_fs2_57;
    f64 var_fs2_58;
    f64 var_fs2_59;
    f64 var_fs2_5;
    f64 var_fs2_60;
    f64 var_fs2_61;
    f64 var_fs2_6;
    f64 var_fs2_7;
    f64 var_fs2_8;
    f64 var_fs2_9;
    f64 var_fs3;
    f64 var_fs3_10;
    f64 var_fs3_11;
    f64 var_fs3_12;
    f64 var_fs3_13;
    f64 var_fs3_14;
    f64 var_fs3_15;
    f64 var_fs3_16;
    f64 var_fs3_17;
    f64 var_fs3_18;
    f64 var_fs3_19;
    f64 var_fs3_20;
    f64 var_fs3_21;
    f64 var_fs3_22;
    f64 var_fs3_23;
    f64 var_fs3_24;
    f64 var_fs3_25;
    f64 var_fs3_26;
    f64 var_fs3_27;
    f64 var_fs3_28;
    f64 var_fs3_29;
    f64 var_fs3_2;
    f64 var_fs3_30;
    f64 var_fs3_31;
    f64 var_fs3_3;
    f64 var_fs3_4;
    f64 var_fs3_5;
    f64 var_fs3_6;
    f64 var_fs3_7;
    f64 var_fs3_8;
    f64 var_fs3_9;
    f64 var_fs4;
    f64 var_fs4_2;
    f64 var_fs5;
    f64 var_ft0;
    f64 var_ft1;
    f64 var_ft2;
    f64 var_ft3;
    f64 var_fv0;
    f64 var_fv0_10;
    f64 var_fv0_11;
    f64 var_fv0_12;
    f64 var_fv0_13;
    f64 var_fv0_14;
    f64 var_fv0_15;
    f64 var_fv0_16;
    f64 var_fv0_17;
    f64 var_fv0_18;
    f64 var_fv0_19;
    f64 var_fv0_20;
    f64 var_fv0_21;
    f64 var_fv0_22;
    f64 var_fv0_23;
    f64 var_fv0_24;
    f64 var_fv0_25;
    f64 var_fv0_26;
    f64 var_fv0_27;
    f64 var_fv0_28;
    f64 var_fv0_29;
    f64 var_fv0_2;
    f64 var_fv0_30;
    f64 var_fv0_31;
    f64 var_fv0_32;
    f64 var_fv0_3;
    f64 var_fv0_4;
    f64 var_fv0_5;
    f64 var_fv0_6;
    f64 var_fv0_7;
    f64 var_fv0_8;
    f64 var_fv0_9;
    f64 var_fv1;
    f64 var_fv1_10;
    f64 var_fv1_11;
    f64 var_fv1_12;
    f64 var_fv1_13;
    f64 var_fv1_14;
    f64 var_fv1_15;
    f64 var_fv1_16;
    f64 var_fv1_17;
    f64 var_fv1_18;
    f64 var_fv1_19;
    f64 var_fv1_20;
    f64 var_fv1_21;
    f64 var_fv1_22;
    f64 var_fv1_23;
    f64 var_fv1_24;
    f64 var_fv1_25;
    f64 var_fv1_26;
    f64 var_fv1_27;
    f64 var_fv1_28;
    f64 var_fv1_29;
    f64 var_fv1_2;
    f64 var_fv1_30;
    f64 var_fv1_31;
    f64 var_fv1_32;
    f64 var_fv1_3;
    f64 var_fv1_4;
    f64 var_fv1_5;
    f64 var_fv1_6;
    f64 var_fv1_7;
    f64 var_fv1_8;
    f64 var_fv1_9;
    s32 temp_v1;
    s32 var_s2;
    s32 var_s3;
    s32 var_s4;
    void *temp_s0;
    void *temp_s0_10;
    void *temp_s0_11;
    void *temp_s0_12;
    void *temp_s0_13;
    void *temp_s0_14;
    void *temp_s0_15;
    void *temp_s0_16;
    void *temp_s0_17;
    void *temp_s0_18;
    void *temp_s0_19;
    void *temp_s0_20;
    void *temp_s0_21;
    void *temp_s0_22;
    void *temp_s0_23;
    void *temp_s0_24;
    void *temp_s0_25;
    void *temp_s0_26;
    void *temp_s0_27;
    void *temp_s0_28;
    void *temp_s0_2;
    void *temp_s0_3;
    void *temp_s0_4;
    void *temp_s0_5;
    void *temp_s0_6;
    void *temp_s0_7;
    void *temp_s0_8;
    void *temp_s0_9;
    void *temp_s1;
    void *temp_s1_10;
    void *temp_s1_11;
    void *temp_s1_12;
    void *temp_s1_13;
    void *temp_s1_14;
    void *temp_s1_15;
    void *temp_s1_16;
    void *temp_s1_17;
    void *temp_s1_18;
    void *temp_s1_19;
    void *temp_s1_20;
    void *temp_s1_21;
    void *temp_s1_22;
    void *temp_s1_23;
    void *temp_s1_24;
    void *temp_s1_25;
    void *temp_s1_26;
    void *temp_s1_27;
    void *temp_s1_28;
    void *temp_s1_2;
    void *temp_s1_3;
    void *temp_s1_4;
    void *temp_s1_5;
    void *temp_s1_6;
    void *temp_s1_7;
    void *temp_s1_8;
    void *temp_s1_9;
    void *temp_v0;
    void *temp_v0_10;
    void *temp_v0_11;
    void *temp_v0_12;
    void *temp_v0_13;
    void *temp_v0_14;
    void *temp_v0_15;
    void *temp_v0_16;
    void *temp_v0_17;
    void *temp_v0_18;
    void *temp_v0_19;
    void *temp_v0_20;
    void *temp_v0_21;
    void *temp_v0_22;
    void *temp_v0_23;
    void *temp_v0_24;
    void *temp_v0_25;
    void *temp_v0_26;
    void *temp_v0_27;
    void *temp_v0_28;
    void *temp_v0_29;
    void *temp_v0_2;
    void *temp_v0_30;
    void *temp_v0_31;
    void *temp_v0_32;
    void *temp_v0_33;
    void *temp_v0_34;
    void *temp_v0_35;
    void *temp_v0_36;
    void *temp_v0_37;
    void *temp_v0_38;
    void *temp_v0_39;
    void *temp_v0_3;
    void *temp_v0_40;
    void *temp_v0_41;
    void *temp_v0_42;
    void *temp_v0_43;
    void *temp_v0_44;
    void *temp_v0_45;
    void *temp_v0_46;
    void *temp_v0_47;
    void *temp_v0_48;
    void *temp_v0_49;
    void *temp_v0_4;
    void *temp_v0_5;
    void *temp_v0_6;
    void *temp_v0_7;
    void *temp_v0_8;
    void *temp_v0_9;
    void *var_s0;
    void *var_s1;
    void *var_v0;

    var_s3 = arg1;
    var_s2 = arg0;
__repair_addr = (char *)(((var_s3 * 0xC8) + &D_8007C4F0));

    if ((u32) (M2C_FIELD(__repair_addr, s32 *, 0x48) - 1) < 2U) {
        if (M2C_FIELD(((var_s2 * 0xC8) + &D_8007C4F0), s32 *, 0x48) != 1) {
            var_s2 = var_s3;
            var_s3 = arg0;
        }
    }
    temp_v1 = M2C_FIELD(((var_s2 * 0xC8) + &D_8007C4F0), s32 *, 0x48);
    var_fs3 = D_80072720;
    if (temp_v1 != 1) {
        var_fs3 = D_80072728;
        if (temp_v1 == 2) {
            var_fs3 = D_80072730;
        }
    }
    var_fv0 = D_80072738;
    if (M2C_FIELD(((var_s3 * 0xC8) + &D_8007C4F0), s32 *, 0x48) == 2) {
        var_fv0 = D_80072740;
    }
    temp_fs3 = var_fs3 + var_fv0;
    temp_s1 = (var_s3 * 0xC8) + &D_8007C4F0;
    temp_s0 = (var_s2 * 0xC8) + &D_8007C4F0;
    temp_fa0 = M2C_FIELD(temp_s1, f64 *, 0) - M2C_FIELD(temp_s0, f64 *, 0);
    sp30[0] = temp_fa0;
    temp_fv0 = func_80057DC0(temp_fa0);
    if (!(temp_fs3 < temp_fv0)) {
        temp_fa0_2 = M2C_FIELD(temp_s1, f64 *, 0x10) - M2C_FIELD(temp_s0, f64 *, 0x10);
        sp30[2] = temp_fa0_2;
        temp_fv0_2 = func_80057DC0(temp_fa0_2);
        if (temp_fv0 < temp_fv0_2) {
            temp_fs5 = D_80072748;
            var_fs4 = D_80072750;
            var_fs2 = (temp_fv0_2 * temp_fs5) + (temp_fv0 * var_fs4);
            if (!(temp_fs3 < var_fs2)) {
                temp_fa0_3 = M2C_FIELD(temp_s1, f64 *, 8) - M2C_FIELD(temp_s0, f64 *, 8);
                sp30[1] = temp_fa0_3;
                var_fv0_2 = func_80057DC0(temp_fa0_3);
                if (!(var_fv0_2 <= temp_fv0_2)) {
                    var_fv1 = (var_fv0_2 * temp_fs5) - (temp_fv0_2 * D_80072758);
                    goto block_19;
                }
                goto block_17;
                goto block_20;
            }
        } else {
            temp_fs5_2 = D_80072760;
            var_fs4 = D_80072768;
            var_fs2 = (temp_fv0 * temp_fs5_2) + (temp_fv0_2 * var_fs4);
            if (!(temp_fs3 < var_fs2)) {
                temp_fa0_4 = M2C_FIELD(temp_s1, f64 *, 8) - M2C_FIELD(temp_s0, f64 *, 8);
                sp30[1] = temp_fa0_4;
                var_fv0_2 = func_80057DC0(temp_fa0_4);
                if (var_fv0_2 <= temp_fv0) {
block_17:
                    var_fs2_2 = var_fs2 + (var_fv0_2 * var_fs4);
                    var_fs2f = 0.0;
                } else {
                    var_fv1 = (var_fv0_2 * temp_fs5_2) - (temp_fv0 * D_80072770);
block_19:
                    var_fs2_2 = var_fs2 + var_fv1;
                    var_fs2f = 0.0;
                }
block_20:
                if (var_fs2_2 <= D_80072778) {
                    if (var_fs2_2 < D_80072780) {
                        if (var_fs2_2 < D_80072788) {
                            temp_fa0_5 = sp30[0] * D_80072790;
                            sp48[0] = temp_fa0_5;
                            sp48[1] = sp30[1] * D_80072790;
                            sp48[2] = sp30[2] * D_80072790;
                            sp60[0] = sp30[0] * D_80072798;
                            sp60[1] = sp30[1] * D_80072798;
                            sp60[2] = sp30[2] * D_80072798;
                            func_8000DD04(temp_fa0_5, D_80072788, var_s2, var_s3, var_fs2f, var_fs2_2, D_80072788, sp30, sp48, sp60, &D_8007CF00, &D_8007CF00);
                        }
                        temp_s1_2 = (var_s2 * 0xC8) + &D_8007C4F0;
                        temp_s0_2 = (var_s3 * 0xC8) + &D_8007C4F0;
                        var_s4 = 1;
                        if (!(((M2C_FIELD(temp_s1_2, f64 *, 0x18) * sp30[0]) + (M2C_FIELD(temp_s1_2, f64 *, 0x20) * sp30[1]) + (M2C_FIELD(temp_s1_2, f64 *, 0x28) * sp30[2])) > 0.0)) {
                            var_s4 = 0;
                        }
                        if (-((M2C_FIELD(temp_s0_2, f64 *, 0x18) * sp30[0]) + (M2C_FIELD(temp_s0_2, f64 *, 0x20) * sp30[1]) + (M2C_FIELD(temp_s0_2, f64 *, 0x28) * sp30[2])) > 0.0) {
                            var_s4 |= 2;
                        }
                        if (var_fs2_2 < D_800727A0) {
                            if (var_fs2_2 < D_800727A8) {
                                if (var_fs2_2 < D_800727B0) {
                                    if (var_s4 != 1) {
                                        if (var_s4 < 2) {
                                            if (var_s4 != 0) {

                                            } else {
                                                temp_fa0_6 = M2C_FIELD(temp_s0_2, f64 *, 0x80) - M2C_FIELD(temp_s1_2, f64 *, 0);
                                                sp30[0] = temp_fa0_6;
                                                temp_fv0_3 = func_80057DC0(temp_fa0_6);
                                                temp_fs5_3 = D_800727B8;
                                                if (!(temp_fs5_3 < temp_fv0_3)) {
                                                    temp_fa0_7 = M2C_FIELD(temp_s0_2, f64 *, 0x90) - M2C_FIELD(temp_s1_2, f64 *, 0x10);
                                                    sp30[2] = temp_fa0_7;
                                                    temp_fv0_4 = func_80057DC0(temp_fa0_7);
                                                    if (temp_fv0_3 < temp_fv0_4) {
                                                        temp_fs4 = D_800727C0;
                                                        var_fs3_2 = D_800727C8;
                                                        var_fs2_3 = (temp_fv0_4 * temp_fs4) + (temp_fv0_3 * var_fs3_2);
                                                        if (!(temp_fs5_3 < var_fs2_3)) {
                                                            temp_fa0_8 = M2C_FIELD(temp_s0_2, f64 *, 0x88) - M2C_FIELD(temp_s1_2, f64 *, 8);
                                                            sp30[1] = temp_fa0_8;
                                                            var_fv0_3 = func_80057DC0(temp_fa0_8);
                                                            if (!(var_fv0_3 <= temp_fv0_4)) {
                                                                var_fv1_2 = (var_fv0_3 * temp_fs4) - (temp_fv0_4 * D_800727D0);
                                                                goto block_47;
                                                            }
                                                            goto block_45;
                                                            goto block_48;
                                                        }
                                                    } else {
                                                        temp_fs4_2 = D_800727D8;
                                                        var_fs3_2 = D_800727E0;
                                                        var_fs2_3 = (temp_fv0_3 * temp_fs4_2) + (temp_fv0_4 * var_fs3_2);
                                                        if (!(temp_fs5_3 < var_fs2_3)) {
                                                            temp_fa0_9 = M2C_FIELD(temp_s0_2, f64 *, 0x88) - M2C_FIELD(temp_s1_2, f64 *, 8);
                                                            sp30[1] = temp_fa0_9;
                                                            var_fv0_3 = func_80057DC0(temp_fa0_9);
                                                            if (var_fv0_3 <= temp_fv0_3) {
block_45:
                                                                var_fs2_4 = var_fs2_3 + (var_fv0_3 * var_fs3_2);
                                                                var_fs2f_2 = 0.0;
                                                            } else {
                                                                var_fv1_2 = (var_fv0_3 * temp_fs4_2) - (temp_fv0_3 * D_800727E8);
block_47:
                                                                var_fs2_4 = var_fs2_3 + var_fv1_2;
                                                                var_fs2f_2 = 0.0;
                                                            }
block_48:
                                                            if (var_fs2_4 <= D_800727F0) {
                                                                temp_fa0_10 = sp30[0] * D_800727F8;
                                                                temp_ft0 = sp30[0] * D_80072800;
                                                                temp_ft1 = sp30[1] * D_80072800;
                                                                temp_ft2 = sp30[2] * D_80072800;
                                                                temp_v0 = (var_s3 * 0xC8) + &D_8007C4F0;
                                                                sp48[0] = temp_fa0_10;
                                                                sp48[1] = sp30[1] * D_800727F8;
                                                                sp48[2] = sp30[2] * D_800727F8;
                                                                sp60[0] = temp_ft0;
                                                                sp60[1] = temp_ft1;
                                                                sp60[2] = temp_ft2;
                                                                temp_ft0_2 = temp_ft0 + M2C_FIELD(temp_v0, f64 *, 0x80);
                                                                sp60[0] = temp_ft0_2;
                                                                temp_ft1_2 = temp_ft1 + M2C_FIELD(temp_v0, f64 *, 0x88);
                                                                sp60[1] = temp_ft1_2;
                                                                temp_ft2_2 = temp_ft2 + M2C_FIELD(temp_v0, f64 *, 0x90);
                                                                sp60[2] = temp_ft2_2;
                                                                sp60[0] = temp_ft0_2 - M2C_FIELD(temp_v0, f64 *, 0);
                                                                sp60[1] = temp_ft1_2 - M2C_FIELD(temp_v0, f64 *, 8);
                                                                sp60[2] = temp_ft2_2 - M2C_FIELD(temp_v0, f64 *, 0x10);
                                                                func_8000DD04(temp_fa0_10, D_800727F0, var_s2, var_s3, var_fs2f_2, var_fs2_4, D_800727F0, sp30, sp48, sp60, &D_8007CF00, &D_8007CD00);
                                                            }
                                                        }
                                                    }
                                                }
                                                temp_s1_3 = (var_s3 * 0xC8) + &D_8007C4F0;
                                                temp_s0_3 = (var_s2 * 0xC8) + &D_8007C4F0;
                                                temp_fa0_11 = M2C_FIELD(temp_s1_3, f64 *, 0) - M2C_FIELD(temp_s0_3, f64 *, 0x80);
                                                sp30[0] = temp_fa0_11;
                                                temp_fv0_5 = func_80057DC0(temp_fa0_11);
                                                temp_fs5_4 = D_80072808;
                                                if (!(temp_fs5_4 < temp_fv0_5)) {
                                                    temp_fa0_12 = M2C_FIELD(temp_s1_3, f64 *, 0x10) - M2C_FIELD(temp_s0_3, f64 *, 0x90);
                                                    sp30[2] = temp_fa0_12;
                                                    temp_fv0_6 = func_80057DC0(temp_fa0_12);
                                                    if (temp_fv0_5 < temp_fv0_6) {
                                                        temp_fs4_3 = D_80072810;
                                                        var_fs3_3 = D_80072818;
                                                        var_fs2_5 = (temp_fv0_6 * temp_fs4_3) + (temp_fv0_5 * var_fs3_3);
                                                        if (!(temp_fs5_4 < var_fs2_5)) {
                                                            temp_fa0_13 = M2C_FIELD(temp_s1_3, f64 *, 8) - M2C_FIELD(temp_s0_3, f64 *, 0x88);
                                                            sp30[1] = temp_fa0_13;
                                                            var_fv0_4 = func_80057DC0(temp_fa0_13);
                                                            if (!(var_fv0_4 <= temp_fv0_6)) {
                                                                var_fv1_3 = (var_fv0_4 * temp_fs4_3) - (temp_fv0_6 * D_80072820);
                                                                goto block_60;
                                                            }
                                                            goto block_58;
                                                            goto block_61;
                                                        }
                                                    } else {
                                                        temp_fs4_4 = D_80072828;
                                                        var_fs3_3 = D_80072830;
                                                        var_fs2_5 = (temp_fv0_5 * temp_fs4_4) + (temp_fv0_6 * var_fs3_3);
                                                        if (!(temp_fs5_4 < var_fs2_5)) {
                                                            temp_fa0_14 = M2C_FIELD(temp_s1_3, f64 *, 8) - M2C_FIELD(temp_s0_3, f64 *, 0x88);
                                                            sp30[1] = temp_fa0_14;
                                                            var_fv0_4 = func_80057DC0(temp_fa0_14);
                                                            if (var_fv0_4 <= temp_fv0_5) {
block_58:
                                                                var_fs2_6 = var_fs2_5 + (var_fv0_4 * var_fs3_3);
                                                                var_fs2f_3 = 0.0;
                                                            } else {
                                                                var_fv1_3 = (var_fv0_4 * temp_fs4_4) - (temp_fv0_5 * D_80072838);
block_60:
                                                                var_fs2_6 = var_fs2_5 + var_fv1_3;
                                                                var_fs2f_3 = 0.0;
                                                            }
block_61:
                                                            if (var_fs2_6 <= D_80072840) {
                                                                temp_ft0_3 = sp30[0] * D_80072848;
                                                                temp_ft1_3 = sp30[1] * D_80072848;
                                                                temp_fv1 = sp30[2] * D_80072848;
                                                                temp_fa0_15 = sp30[0] * D_80072850;
                                                                temp_v0_2 = (var_s2 * 0xC8) + &D_8007C4F0;
                                                                sp48[0] = temp_ft0_3;
                                                                sp48[1] = temp_ft1_3;
                                                                sp48[2] = temp_fv1;
                                                                temp_ft0_4 = temp_ft0_3 + M2C_FIELD(temp_v0_2, f64 *, 0x80);
                                                                sp48[0] = temp_ft0_4;
                                                                temp_ft1_4 = temp_ft1_3 + M2C_FIELD(temp_v0_2, f64 *, 0x88);
                                                                sp48[1] = temp_ft1_4;
                                                                temp_fv1_2 = temp_fv1 + M2C_FIELD(temp_v0_2, f64 *, 0x90);
                                                                sp48[2] = temp_fv1_2;
                                                                sp48[0] = temp_ft0_4 - M2C_FIELD(temp_v0_2, f64 *, 0);
                                                                sp48[1] = temp_ft1_4 - M2C_FIELD(temp_v0_2, f64 *, 8);
                                                                sp60[0] = temp_fa0_15;
                                                                sp60[1] = sp30[1] * D_80072850;
                                                                sp60[2] = sp30[2] * D_80072850;
                                                                sp48[2] = temp_fv1_2 - M2C_FIELD(temp_v0_2, f64 *, 0x10);
                                                                func_8000DD04(temp_fa0_15, D_80072840, var_s2, var_s3, var_fs2f_3, var_fs2_6, D_80072840, sp30, sp48, sp60, &D_8007CD00, &D_8007CF00);
                                                            }
                                                        }
                                                    }
                                                }
                                                temp_s1_4 = (var_s3 * 0xC8) + &D_8007C4F0;
                                                temp_s0_4 = (var_s2 * 0xC8) + &D_8007C4F0;
                                                temp_fa0_16 = M2C_FIELD(temp_s1_4, f64 *, 0xB0) - M2C_FIELD(temp_s0_4, f64 *, 0x80);
                                                sp30[0] = temp_fa0_16;
                                                temp_fv0_7 = func_80057DC0(temp_fa0_16);
                                                temp_fs5_5 = D_80072858;
                                                if (!(temp_fs5_5 < temp_fv0_7)) {
                                                    temp_fa0_17 = M2C_FIELD(temp_s1_4, f64 *, 0xC0) - M2C_FIELD(temp_s0_4, f64 *, 0x90);
                                                    sp30[2] = temp_fa0_17;
                                                    temp_fv0_8 = func_80057DC0(temp_fa0_17);
                                                    if (temp_fv0_7 < temp_fv0_8) {
                                                        temp_fs4_5 = D_80072860;
                                                        var_fs3_4 = D_80072868;
                                                        var_fs2_7 = (temp_fv0_8 * temp_fs4_5) + (temp_fv0_7 * var_fs3_4);
                                                        if (!(temp_fs5_5 < var_fs2_7)) {
                                                            temp_fa0_18 = M2C_FIELD(temp_s1_4, f64 *, 0xB8) - M2C_FIELD(temp_s0_4, f64 *, 0x88);
                                                            sp30[1] = temp_fa0_18;
                                                            var_fv0_5 = func_80057DC0(temp_fa0_18);
                                                            if (!(var_fv0_5 <= temp_fv0_8)) {
                                                                var_fv1_4 = (var_fv0_5 * temp_fs4_5) - (temp_fv0_8 * D_80072870);
                                                                goto block_73;
                                                            }
                                                            goto block_71;
                                                            goto block_74;
                                                        }
                                                    } else {
                                                        temp_fs4_6 = D_80072878;
                                                        var_fs3_4 = D_80072880;
                                                        var_fs2_7 = (temp_fv0_7 * temp_fs4_6) + (temp_fv0_8 * var_fs3_4);
                                                        if (!(temp_fs5_5 < var_fs2_7)) {
                                                            temp_fa0_19 = M2C_FIELD(temp_s1_4, f64 *, 0xB8) - M2C_FIELD(temp_s0_4, f64 *, 0x88);
                                                            sp30[1] = temp_fa0_19;
                                                            var_fv0_5 = func_80057DC0(temp_fa0_19);
                                                            if (var_fv0_5 <= temp_fv0_7) {
block_71:
                                                                var_fs2_8 = var_fs2_7 + (var_fv0_5 * var_fs3_4);
                                                                var_fs2f_4 = 0.0;
                                                            } else {
                                                                var_fv1_4 = (var_fv0_5 * temp_fs4_6) - (temp_fv0_7 * D_80072888);
block_73:
                                                                var_fs2_8 = var_fs2_7 + var_fv1_4;
                                                                var_fs2f_4 = 0.0;
                                                            }
block_74:
                                                            if (var_fs2_8 <= D_80072890) {
                                                                temp_ft0_5 = sp30[0] * D_80072898;
                                                                temp_ft1_5 = sp30[1] * D_80072898;
                                                                temp_fv1_3 = sp30[2] * D_80072898;
                                                                temp_ft2_3 = sp30[0] * D_800728A0;
                                                                temp_ft3 = sp30[1] * D_800728A0;
                                                                temp_fa0_20 = sp30[2] * D_800728A0;
                                                                temp_v0_3 = (var_s2 * 0xC8) + &D_8007C4F0;
                                                                sp48[0] = temp_ft0_5;
                                                                sp48[1] = temp_ft1_5;
                                                                sp48[2] = temp_fv1_3;
                                                                temp_ft0_6 = temp_ft0_5 + M2C_FIELD(temp_v0_3, f64 *, 0x80);
                                                                sp48[0] = temp_ft0_6;
                                                                temp_ft1_6 = temp_ft1_5 + M2C_FIELD(temp_v0_3, f64 *, 0x88);
                                                                sp48[1] = temp_ft1_6;
                                                                temp_fv1_4 = temp_fv1_3 + M2C_FIELD(temp_v0_3, f64 *, 0x90);
                                                                sp48[2] = temp_fv1_4;
                                                                sp48[0] = temp_ft0_6 - M2C_FIELD(temp_v0_3, f64 *, 0);
                                                                sp48[1] = temp_ft1_6 - M2C_FIELD(temp_v0_3, f64 *, 8);
                                                                temp_v0_4 = (var_s3 * 0xC8) + &D_8007C4F0;
                                                                sp60[0] = temp_ft2_3;
                                                                sp60[1] = temp_ft3;
                                                                sp60[2] = temp_fa0_20;
                                                                sp48[2] = temp_fv1_4 - M2C_FIELD(temp_v0_3, f64 *, 0x10);
                                                                temp_ft2_4 = temp_ft2_3 + M2C_FIELD(temp_v0_4, f64 *, 0xB0);
                                                                sp60[0] = temp_ft2_4;
                                                                temp_ft3_2 = temp_ft3 + M2C_FIELD(temp_v0_4, f64 *, 0xB8);
                                                                sp60[1] = temp_ft3_2;
                                                                temp_fa0_21 = temp_fa0_20 + M2C_FIELD(temp_v0_4, f64 *, 0xC0);
                                                                sp60[2] = temp_fa0_21;
                                                                sp60[0] = temp_ft2_4 - M2C_FIELD(temp_v0_4, f64 *, 0);
                                                                sp60[1] = temp_ft3_2 - M2C_FIELD(temp_v0_4, f64 *, 8);
                                                                temp_fa0_22 = temp_fa0_21 - M2C_FIELD(temp_v0_4, f64 *, 0x10);
                                                                sp60[2] = temp_fa0_22;
                                                                func_8000DD04(temp_fa0_22, D_80072890, var_s2, var_s3, var_fs2f_4, var_fs2_8, D_80072890, sp30, sp48, sp60, &D_8007CD00, &D_8007CD00);
                                                            }
                                                        }
                                                    }
                                                }
                                                temp_s1_5 = (var_s3 * 0xC8) + &D_8007C4F0;
                                                temp_s0_5 = (var_s2 * 0xC8) + &D_8007C4F0;
                                                temp_fa0_23 = M2C_FIELD(temp_s1_5, f64 *, 0x98) - M2C_FIELD(temp_s0_5, f64 *, 0x80);
                                                sp30[0] = temp_fa0_23;
                                                temp_fv0_9 = func_80057DC0(temp_fa0_23);
                                                temp_fs5_6 = D_800728A8;
                                                if (!(temp_fs5_6 < temp_fv0_9)) {
                                                    temp_fa0_24 = M2C_FIELD(temp_s1_5, f64 *, 0xA8) - M2C_FIELD(temp_s0_5, f64 *, 0x90);
                                                    sp30[2] = temp_fa0_24;
                                                    temp_fv0_10 = func_80057DC0(temp_fa0_24);
                                                    if (temp_fv0_9 < temp_fv0_10) {
                                                        temp_fs4_7 = D_800728B0;
                                                        var_fs3_5 = D_800728B8;
                                                        var_fs2_9 = (temp_fv0_10 * temp_fs4_7) + (temp_fv0_9 * var_fs3_5);
                                                        if (!(temp_fs5_6 < var_fs2_9)) {
                                                            temp_fa0_25 = M2C_FIELD(temp_s1_5, f64 *, 0xA0) - M2C_FIELD(temp_s0_5, f64 *, 0x88);
                                                            sp30[1] = temp_fa0_25;
                                                            var_fv0_6 = func_80057DC0(temp_fa0_25);
                                                            if (!(var_fv0_6 <= temp_fv0_10)) {
                                                                var_fv1_5 = (var_fv0_6 * temp_fs4_7) - (temp_fv0_10 * D_800728C0);
                                                                goto block_86;
                                                            }
                                                            goto block_84;
                                                            goto block_87;
                                                        }
                                                    } else {
                                                        temp_fs4_8 = D_800728C8;
                                                        var_fs3_5 = D_800728D0;
                                                        var_fs2_9 = (temp_fv0_9 * temp_fs4_8) + (temp_fv0_10 * var_fs3_5);
                                                        if (!(temp_fs5_6 < var_fs2_9)) {
                                                            temp_fa0_26 = M2C_FIELD(temp_s1_5, f64 *, 0xA0) - M2C_FIELD(temp_s0_5, f64 *, 0x88);
                                                            sp30[1] = temp_fa0_26;
                                                            var_fv0_6 = func_80057DC0(temp_fa0_26);
                                                            if (var_fv0_6 <= temp_fv0_9) {
block_84:
                                                                var_fs2_10 = var_fs2_9 + (var_fv0_6 * var_fs3_5);
                                                                var_fs2f_5 = 0.0;
                                                            } else {
                                                                var_fv1_5 = (var_fv0_6 * temp_fs4_8) - (temp_fv0_9 * D_800728D8);
block_86:
                                                                var_fs2_10 = var_fs2_9 + var_fv1_5;
                                                                var_fs2f_5 = 0.0;
                                                            }
block_87:
                                                            if (var_fs2_10 <= D_800728E0) {
                                                                temp_ft0_7 = sp30[0] * D_800728E8;
                                                                temp_ft1_7 = sp30[1] * D_800728E8;
                                                                temp_fv1_5 = sp30[2] * D_800728E8;
                                                                temp_ft2_5 = sp30[0] * D_800728F0;
                                                                temp_ft3_3 = sp30[1] * D_800728F0;
                                                                temp_fa0_27 = sp30[2] * D_800728F0;
                                                                temp_v0_5 = (var_s2 * 0xC8) + &D_8007C4F0;
                                                                sp48[0] = temp_ft0_7;
                                                                sp48[1] = temp_ft1_7;
                                                                sp48[2] = temp_fv1_5;
                                                                temp_ft0_8 = temp_ft0_7 + M2C_FIELD(temp_v0_5, f64 *, 0x80);
                                                                sp48[0] = temp_ft0_8;
                                                                temp_ft1_8 = temp_ft1_7 + M2C_FIELD(temp_v0_5, f64 *, 0x88);
                                                                sp48[1] = temp_ft1_8;
                                                                temp_fv1_6 = temp_fv1_5 + M2C_FIELD(temp_v0_5, f64 *, 0x90);
                                                                sp48[2] = temp_fv1_6;
                                                                sp48[0] = temp_ft0_8 - M2C_FIELD(temp_v0_5, f64 *, 0);
                                                                sp48[1] = temp_ft1_8 - M2C_FIELD(temp_v0_5, f64 *, 8);
                                                                temp_v0_6 = (var_s3 * 0xC8) + &D_8007C4F0;
                                                                sp60[0] = temp_ft2_5;
                                                                sp60[1] = temp_ft3_3;
                                                                sp60[2] = temp_fa0_27;
                                                                sp48[2] = temp_fv1_6 - M2C_FIELD(temp_v0_5, f64 *, 0x10);
                                                                temp_ft2_6 = temp_ft2_5 + M2C_FIELD(temp_v0_6, f64 *, 0x98);
                                                                sp60[0] = temp_ft2_6;
                                                                temp_ft3_4 = temp_ft3_3 + M2C_FIELD(temp_v0_6, f64 *, 0xA0);
                                                                sp60[1] = temp_ft3_4;
                                                                temp_fa0_28 = temp_fa0_27 + M2C_FIELD(temp_v0_6, f64 *, 0xA8);
                                                                sp60[2] = temp_fa0_28;
                                                                sp60[0] = temp_ft2_6 - M2C_FIELD(temp_v0_6, f64 *, 0);
                                                                sp60[1] = temp_ft3_4 - M2C_FIELD(temp_v0_6, f64 *, 8);
                                                                temp_fa0_29 = temp_fa0_28 - M2C_FIELD(temp_v0_6, f64 *, 0x10);
                                                                sp60[2] = temp_fa0_29;
                                                                func_8000DD04(temp_fa0_29, D_800728E0, var_s2, var_s3, var_fs2f_5, var_fs2_10, D_800728E0, sp30, sp48, sp60, &D_8007CD00, &D_8007CF00);
                                                            }
                                                        }
                                                    }
                                                }
                                                temp_s1_6 = (var_s3 * 0xC8) + &D_8007C4F0;
                                                temp_s0_6 = (var_s2 * 0xC8) + &D_8007C4F0;
                                                temp_fa0_30 = M2C_FIELD(temp_s1_6, f64 *, 0x80) - M2C_FIELD(temp_s0_6, f64 *, 0xB0);
                                                sp30[0] = temp_fa0_30;
                                                temp_fv0_11 = func_80057DC0(temp_fa0_30);
                                                temp_fs5_7 = D_800728F8;
                                                if (!(temp_fs5_7 < temp_fv0_11)) {
                                                    temp_fa0_31 = M2C_FIELD(temp_s1_6, f64 *, 0x90) - M2C_FIELD(temp_s0_6, f64 *, 0xC0);
                                                    sp30[2] = temp_fa0_31;
                                                    temp_fv0_12 = func_80057DC0(temp_fa0_31);
                                                    if (temp_fv0_11 < temp_fv0_12) {
                                                        temp_fs4_9 = D_80072900;
                                                        var_fs3_6 = D_80072908;
                                                        var_fs2_11 = (temp_fv0_12 * temp_fs4_9) + (temp_fv0_11 * var_fs3_6);
                                                        if (!(temp_fs5_7 < var_fs2_11)) {
                                                            temp_fa0_32 = M2C_FIELD(temp_s1_6, f64 *, 0x88) - M2C_FIELD(temp_s0_6, f64 *, 0xB8);
                                                            sp30[1] = temp_fa0_32;
                                                            var_fv0_7 = func_80057DC0(temp_fa0_32);
                                                            if (!(var_fv0_7 <= temp_fv0_12)) {
                                                                var_fv1_6 = (var_fv0_7 * temp_fs4_9) - (temp_fv0_12 * D_80072910);
                                                                goto block_99;
                                                            }
                                                            goto block_97;
                                                            goto block_100;
                                                        }
                                                    } else {
                                                        temp_fs4_10 = D_80072918;
                                                        var_fs3_6 = D_80072920;
                                                        var_fs2_11 = (temp_fv0_11 * temp_fs4_10) + (temp_fv0_12 * var_fs3_6);
                                                        if (!(temp_fs5_7 < var_fs2_11)) {
                                                            temp_fa0_33 = M2C_FIELD(temp_s1_6, f64 *, 0x88) - M2C_FIELD(temp_s0_6, f64 *, 0xB8);
                                                            sp30[1] = temp_fa0_33;
                                                            var_fv0_7 = func_80057DC0(temp_fa0_33);
                                                            if (var_fv0_7 <= temp_fv0_11) {
block_97:
                                                                var_fs2_12 = var_fs2_11 + (var_fv0_7 * var_fs3_6);
                                                                var_fs2f_6 = 0.0;
                                                            } else {
                                                                var_fv1_6 = (var_fv0_7 * temp_fs4_10) - (temp_fv0_11 * D_80072928);
block_99:
                                                                var_fs2_12 = var_fs2_11 + var_fv1_6;
                                                                var_fs2f_6 = 0.0;
                                                            }
block_100:
                                                            if (var_fs2_12 <= D_80072930) {
                                                                temp_ft0_9 = sp30[0] * D_80072938;
                                                                temp_ft1_9 = sp30[1] * D_80072938;
                                                                temp_fv1_7 = sp30[2] * D_80072938;
                                                                temp_ft2_7 = sp30[0] * D_80072940;
                                                                temp_ft3_5 = sp30[1] * D_80072940;
                                                                temp_fa0_34 = sp30[2] * D_80072940;
                                                                temp_v0_7 = (var_s2 * 0xC8) + &D_8007C4F0;
                                                                sp48[0] = temp_ft0_9;
                                                                sp48[1] = temp_ft1_9;
                                                                sp48[2] = temp_fv1_7;
                                                                temp_ft0_10 = temp_ft0_9 + M2C_FIELD(temp_v0_7, f64 *, 0xB0);
                                                                sp48[0] = temp_ft0_10;
                                                                temp_ft1_10 = temp_ft1_9 + M2C_FIELD(temp_v0_7, f64 *, 0xB8);
                                                                sp48[1] = temp_ft1_10;
                                                                temp_fv1_8 = temp_fv1_7 + M2C_FIELD(temp_v0_7, f64 *, 0xC0);
                                                                sp48[2] = temp_fv1_8;
                                                                sp48[0] = temp_ft0_10 - M2C_FIELD(temp_v0_7, f64 *, 0);
                                                                sp48[1] = temp_ft1_10 - M2C_FIELD(temp_v0_7, f64 *, 8);
                                                                temp_v0_8 = (var_s3 * 0xC8) + &D_8007C4F0;
                                                                sp60[0] = temp_ft2_7;
                                                                sp60[1] = temp_ft3_5;
                                                                sp60[2] = temp_fa0_34;
                                                                sp48[2] = temp_fv1_8 - M2C_FIELD(temp_v0_7, f64 *, 0x10);
                                                                temp_ft2_8 = temp_ft2_7 + M2C_FIELD(temp_v0_8, f64 *, 0x80);
                                                                sp60[0] = temp_ft2_8;
                                                                temp_ft3_6 = temp_ft3_5 + M2C_FIELD(temp_v0_8, f64 *, 0x88);
                                                                sp60[1] = temp_ft3_6;
                                                                temp_fa0_35 = temp_fa0_34 + M2C_FIELD(temp_v0_8, f64 *, 0x90);
                                                                sp60[2] = temp_fa0_35;
                                                                sp60[0] = temp_ft2_8 - M2C_FIELD(temp_v0_8, f64 *, 0);
                                                                sp60[1] = temp_ft3_6 - M2C_FIELD(temp_v0_8, f64 *, 8);
                                                                temp_fa0_36 = temp_fa0_35 - M2C_FIELD(temp_v0_8, f64 *, 0x10);
                                                                sp60[2] = temp_fa0_36;
                                                                func_8000DD04(temp_fa0_36, D_80072930, var_s2, var_s3, var_fs2f_6, var_fs2_12, D_80072930, sp30, sp48, sp60, &D_8007CD00, &D_8007CD00);
                                                            }
                                                        }
                                                    }
                                                }
                                                temp_s1_7 = (var_s3 * 0xC8) + &D_8007C4F0;
                                                temp_s0_7 = (var_s2 * 0xC8) + &D_8007C4F0;
                                                temp_fa0_37 = M2C_FIELD(temp_s1_7, f64 *, 0x80) - M2C_FIELD(temp_s0_7, f64 *, 0x98);
                                                sp30[0] = temp_fa0_37;
                                                temp_fv0_13 = func_80057DC0(temp_fa0_37);
                                                temp_fs5_8 = D_80072948;
                                                if (!(temp_fs5_8 < temp_fv0_13)) {
                                                    temp_fa0_38 = M2C_FIELD(temp_s1_7, f64 *, 0x90) - M2C_FIELD(temp_s0_7, f64 *, 0xA8);
                                                    sp30[2] = temp_fa0_38;
                                                    temp_fv0_14 = func_80057DC0(temp_fa0_38);
                                                    if (temp_fv0_13 < temp_fv0_14) {
                                                        temp_fs4_11 = D_80072950;
                                                        var_fs3_7 = D_80072958;
                                                        var_fs2_13 = (temp_fv0_14 * temp_fs4_11) + (temp_fv0_13 * var_fs3_7);
                                                        if (!(temp_fs5_8 < var_fs2_13)) {
                                                            temp_fa0_39 = M2C_FIELD(temp_s1_7, f64 *, 0x88) - M2C_FIELD(temp_s0_7, f64 *, 0xA0);
                                                            sp30[1] = temp_fa0_39;
                                                            var_fv0_8 = func_80057DC0(temp_fa0_39);
                                                            if (!(var_fv0_8 <= temp_fv0_14)) {
                                                                var_fv1_7 = (var_fv0_8 * temp_fs4_11) - (temp_fv0_14 * D_80072960);
                                                                goto block_112;
                                                            }
                                                            goto block_110;
                                                            goto block_113;
                                                        }
                                                    } else {
                                                        temp_fs4_12 = D_80072968;
                                                        var_fs3_7 = D_80072970;
                                                        var_fs2_13 = (temp_fv0_13 * temp_fs4_12) + (temp_fv0_14 * var_fs3_7);
                                                        if (!(temp_fs5_8 < var_fs2_13)) {
                                                            temp_fa0_40 = M2C_FIELD(temp_s1_7, f64 *, 0x88) - M2C_FIELD(temp_s0_7, f64 *, 0xA0);
                                                            sp30[1] = temp_fa0_40;
                                                            var_fv0_8 = func_80057DC0(temp_fa0_40);
                                                            if (var_fv0_8 <= temp_fv0_13) {
block_110:
                                                                var_fs2_14 = var_fs2_13 + (var_fv0_8 * var_fs3_7);
                                                                var_fs2f_7 = 0.0;
                                                            } else {
                                                                var_fv1_7 = (var_fv0_8 * temp_fs4_12) - (temp_fv0_13 * D_80072978);
block_112:
                                                                var_fs2_14 = var_fs2_13 + var_fv1_7;
                                                                var_fs2f_7 = 0.0;
                                                            }
block_113:
                                                            if (var_fs2_14 <= D_80072980) {
                                                                temp_ft0_11 = sp30[0] * D_80072988;
                                                                temp_ft1_11 = sp30[1] * D_80072988;
                                                                temp_fv1_9 = sp30[2] * D_80072988;
                                                                temp_ft2_9 = sp30[0] * D_80072990;
                                                                temp_ft3_7 = sp30[1] * D_80072990;
                                                                temp_fa0_41 = sp30[2] * D_80072990;
                                                                temp_v0_9 = (var_s2 * 0xC8) + &D_8007C4F0;
                                                                sp48[0] = temp_ft0_11;
                                                                sp48[1] = temp_ft1_11;
                                                                sp48[2] = temp_fv1_9;
                                                                temp_ft0_12 = temp_ft0_11 + M2C_FIELD(temp_v0_9, f64 *, 0x98);
                                                                sp48[0] = temp_ft0_12;
                                                                temp_ft1_12 = temp_ft1_11 + M2C_FIELD(temp_v0_9, f64 *, 0xA0);
                                                                sp48[1] = temp_ft1_12;
                                                                temp_fv1_10 = temp_fv1_9 + M2C_FIELD(temp_v0_9, f64 *, 0xA8);
                                                                sp48[2] = temp_fv1_10;
                                                                sp48[0] = temp_ft0_12 - M2C_FIELD(temp_v0_9, f64 *, 0);
                                                                sp48[1] = temp_ft1_12 - M2C_FIELD(temp_v0_9, f64 *, 8);
                                                                temp_v0_10 = (var_s3 * 0xC8) + &D_8007C4F0;
                                                                sp60[0] = temp_ft2_9;
                                                                sp60[1] = temp_ft3_7;
                                                                sp60[2] = temp_fa0_41;
                                                                sp48[2] = temp_fv1_10 - M2C_FIELD(temp_v0_9, f64 *, 0x10);
                                                                temp_ft2_10 = temp_ft2_9 + M2C_FIELD(temp_v0_10, f64 *, 0x80);
                                                                sp60[0] = temp_ft2_10;
                                                                temp_ft3_8 = temp_ft3_7 + M2C_FIELD(temp_v0_10, f64 *, 0x88);
                                                                sp60[1] = temp_ft3_8;
                                                                temp_fa0_42 = temp_fa0_41 + M2C_FIELD(temp_v0_10, f64 *, 0x90);
                                                                sp60[2] = temp_fa0_42;
                                                                sp60[0] = temp_ft2_10 - M2C_FIELD(temp_v0_10, f64 *, 0);
                                                                sp60[1] = temp_ft3_8 - M2C_FIELD(temp_v0_10, f64 *, 8);
                                                                temp_fa0_43 = temp_fa0_42 - M2C_FIELD(temp_v0_10, f64 *, 0x10);
                                                                sp60[2] = temp_fa0_43;
                                                                func_8000DD04(temp_fa0_43, D_80072980, var_s2, var_s3, var_fs2f_7, var_fs2_14, D_80072980, sp30, sp48, sp60, &D_8007CF00, &D_8007CD00);
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        } else if (var_s4 != 2) {
                                            if (var_s4 != 3) {

                                            } else {
                                                temp_fa0_44 = M2C_FIELD(temp_s0_2, f64 *, 0x80) - M2C_FIELD(temp_s1_2, f64 *, 0x80);
                                                sp30[0] = temp_fa0_44;
                                                temp_fv0_15 = func_80057DC0(temp_fa0_44);
                                                temp_fs5_9 = D_80072B28;
                                                if (!(temp_fs5_9 < temp_fv0_15)) {
                                                    temp_fa0_45 = M2C_FIELD(temp_s0_2, f64 *, 0x90) - M2C_FIELD(temp_s1_2, f64 *, 0x90);
                                                    sp30[2] = temp_fa0_45;
                                                    temp_fv0_16 = func_80057DC0(temp_fa0_45);
                                                    if (temp_fv0_15 < temp_fv0_16) {
                                                        temp_fs4_13 = D_80072B30;
                                                        var_fs3_8 = D_80072B38;
                                                        var_fs2_15 = (temp_fv0_16 * temp_fs4_13) + (temp_fv0_15 * var_fs3_8);
                                                        if (!(temp_fs5_9 < var_fs2_15)) {
                                                            temp_fa0_46 = M2C_FIELD(temp_s0_2, f64 *, 0x88) - M2C_FIELD(temp_s1_2, f64 *, 0x88);
                                                            sp30[1] = temp_fa0_46;
                                                            var_fv0_9 = func_80057DC0(temp_fa0_46);
                                                            if (!(var_fv0_9 <= temp_fv0_16)) {
                                                                var_fv1_8 = (var_fv0_9 * temp_fs4_13) - (temp_fv0_16 * D_80072B40);
                                                                goto block_189;
                                                            }
                                                            goto block_187;
                                                            goto block_190;
                                                        }
                                                    } else {
                                                        temp_fs4_14 = D_80072B48;
                                                        var_fs3_8 = D_80072B50;
                                                        var_fs2_15 = (temp_fv0_15 * temp_fs4_14) + (temp_fv0_16 * var_fs3_8);
                                                        if (!(temp_fs5_9 < var_fs2_15)) {
                                                            temp_fa0_47 = M2C_FIELD(temp_s0_2, f64 *, 0x88) - M2C_FIELD(temp_s1_2, f64 *, 0x88);
                                                            sp30[1] = temp_fa0_47;
                                                            var_fv0_9 = func_80057DC0(temp_fa0_47);
                                                            if (var_fv0_9 <= temp_fv0_15) {
block_187:
                                                                var_fs2_16 = var_fs2_15 + (var_fv0_9 * var_fs3_8);
                                                                var_fs2f_8 = 0.0;
                                                            } else {
                                                                var_fv1_8 = (var_fv0_9 * temp_fs4_14) - (temp_fv0_15 * D_80072B58);
block_189:
                                                                var_fs2_16 = var_fs2_15 + var_fv1_8;
                                                                var_fs2f_8 = 0.0;
                                                            }
block_190:
                                                            if (var_fs2_16 <= D_80072B60) {
                                                                temp_ft0_13 = sp30[0] * D_80072B68;
                                                                temp_ft1_13 = sp30[1] * D_80072B68;
                                                                temp_fv1_11 = sp30[2] * D_80072B68;
                                                                temp_ft2_11 = sp30[0] * D_80072B70;
                                                                temp_ft3_9 = sp30[1] * D_80072B70;
                                                                temp_fa0_48 = sp30[2] * D_80072B70;
                                                                temp_v0_11 = (var_s2 * 0xC8) + &D_8007C4F0;
                                                                sp48[0] = temp_ft0_13;
                                                                sp48[1] = temp_ft1_13;
                                                                sp48[2] = temp_fv1_11;
                                                                temp_ft0_14 = temp_ft0_13 + M2C_FIELD(temp_v0_11, f64 *, 0x80);
                                                                sp48[0] = temp_ft0_14;
                                                                temp_ft1_14 = temp_ft1_13 + M2C_FIELD(temp_v0_11, f64 *, 0x88);
                                                                sp48[1] = temp_ft1_14;
                                                                temp_fv1_12 = temp_fv1_11 + M2C_FIELD(temp_v0_11, f64 *, 0x90);
                                                                sp48[2] = temp_fv1_12;
                                                                sp48[0] = temp_ft0_14 - M2C_FIELD(temp_v0_11, f64 *, 0);
                                                                sp48[1] = temp_ft1_14 - M2C_FIELD(temp_v0_11, f64 *, 8);
                                                                temp_v0_12 = (var_s3 * 0xC8) + &D_8007C4F0;
                                                                sp60[0] = temp_ft2_11;
                                                                sp60[1] = temp_ft3_9;
                                                                sp60[2] = temp_fa0_48;
                                                                sp48[2] = temp_fv1_12 - M2C_FIELD(temp_v0_11, f64 *, 0x10);
                                                                temp_ft2_12 = temp_ft2_11 + M2C_FIELD(temp_v0_12, f64 *, 0x80);
                                                                sp60[0] = temp_ft2_12;
                                                                temp_ft3_10 = temp_ft3_9 + M2C_FIELD(temp_v0_12, f64 *, 0x88);
                                                                sp60[1] = temp_ft3_10;
                                                                temp_fa0_49 = temp_fa0_48 + M2C_FIELD(temp_v0_12, f64 *, 0x90);
                                                                sp60[2] = temp_fa0_49;
                                                                sp60[0] = temp_ft2_12 - M2C_FIELD(temp_v0_12, f64 *, 0);
                                                                sp60[1] = temp_ft3_10 - M2C_FIELD(temp_v0_12, f64 *, 8);
                                                                temp_fa0_50 = temp_fa0_49 - M2C_FIELD(temp_v0_12, f64 *, 0x10);
                                                                sp60[2] = temp_fa0_50;
                                                                func_8000DD04(temp_fa0_50, D_80072B60, var_s2, var_s3, var_fs2f_8, var_fs2_16, D_80072B60, sp30, sp48, sp60, &D_8007CD00, &D_8007CD00);
                                                            }
                                                        }
                                                    }
                                                }
                                                temp_s1_8 = (var_s3 * 0xC8) + &D_8007C4F0;
                                                temp_s0_8 = (var_s2 * 0xC8) + &D_8007C4F0;
                                                temp_fa0_51 = M2C_FIELD(temp_s1_8, f64 *, 0x98) - M2C_FIELD(temp_s0_8, f64 *, 0x98);
                                                sp30[0] = temp_fa0_51;
                                                temp_fs5_10 = D_80072B78;
                                                var_fs1 = func_80057DC0(temp_fa0_51);
                                                if (!(temp_fs5_10 < var_fs1)) {
                                                    temp_fa0_52 = M2C_FIELD(temp_s1_8, f64 *, 0xA8) - M2C_FIELD(temp_s0_8, f64 *, 0xA8);
                                                    sp30[2] = temp_fa0_52;
                                                    temp_fv0_17 = func_80057DC0(temp_fa0_52);
                                                    if (var_fs1 < temp_fv0_17) {
                                                        temp_fs4_15 = D_80072B80;
                                                        var_fs3_9 = D_80072B88;
                                                        var_fs2_17 = (temp_fv0_17 * temp_fs4_15) + (var_fs1 * var_fs3_9);
                                                        if (!(temp_fs5_10 < var_fs2_17)) {
                                                            temp_fa0_53 = M2C_FIELD(temp_s1_8, f64 *, 0xA0) - M2C_FIELD(temp_s0_8, f64 *, 0xA0);
                                                            sp30[1] = temp_fa0_53;
                                                            var_fv0_10 = func_80057DC0(temp_fa0_53);
                                                            if (!(var_fv0_10 <= temp_fv0_17)) {
                                                                var_fv1_9 = (var_fv0_10 * temp_fs4_15) - (temp_fv0_17 * D_80072B90);
                                                                goto block_202;
                                                            }
                                                            goto block_200;
                                                            goto block_203;
                                                        }
                                                    } else {
                                                        var_fs4_2 = D_80072B98;
                                                        var_fs3_9 = D_80072BA0;
                                                        var_fs2_17 = (var_fs1 * var_fs4_2) + (temp_fv0_17 * var_fs3_9);
                                                        if (!(temp_fs5_10 < var_fs2_17)) {
                                                            temp_fa0_54 = M2C_FIELD(temp_s1_8, f64 *, 0xA0) - M2C_FIELD(temp_s0_8, f64 *, 0xA0);
                                                            sp30[1] = temp_fa0_54;
                                                            var_fv0_10 = func_80057DC0(temp_fa0_54);
                                                            if (var_fv0_10 <= var_fs1) {
                                                                goto block_200;
                                                            }
                                                            goto block_201;
                                                            goto block_203;
                                                        }
                                                    }
                                                }
                                            }
                                        } else {
                                            temp_fa0_55 = M2C_FIELD(temp_s0_2, f64 *, 0) - M2C_FIELD(temp_s1_2, f64 *, 0x80);
                                            sp30[0] = temp_fa0_55;
                                            temp_fv0_18 = func_80057DC0(temp_fa0_55);
                                            temp_fs5_11 = D_80072A68;
                                            if (!(temp_fs5_11 < temp_fv0_18)) {
                                                temp_fa0_56 = M2C_FIELD(temp_s0_2, f64 *, 0x10) - M2C_FIELD(temp_s1_2, f64 *, 0x90);
                                                sp30[2] = temp_fa0_56;
                                                temp_fv0_19 = func_80057DC0(temp_fa0_56);
                                                if (temp_fv0_18 < temp_fv0_19) {
                                                    temp_fs4_16 = D_80072A70;
                                                    var_fs3_10 = D_80072A78;
                                                    var_fs2_18 = (temp_fv0_19 * temp_fs4_16) + (temp_fv0_18 * var_fs3_10);
                                                    if (!(temp_fs5_11 < var_fs2_18)) {
                                                        temp_fa0_57 = M2C_FIELD(temp_s0_2, f64 *, 8) - M2C_FIELD(temp_s1_2, f64 *, 0x88);
                                                        sp30[1] = temp_fa0_57;
                                                        var_fv0_11 = func_80057DC0(temp_fa0_57);
                                                        if (!(var_fv0_11 <= temp_fv0_19)) {
                                                            var_fv1_10 = (var_fv0_11 * temp_fs4_16) - (temp_fv0_19 * D_80072A80);
                                                            goto block_158;
                                                        }
                                                        goto block_156;
                                                        goto block_159;
                                                    }
                                                } else {
                                                    temp_fs4_17 = D_80072A88;
                                                    var_fs3_10 = D_80072A90;
                                                    var_fs2_18 = (temp_fv0_18 * temp_fs4_17) + (temp_fv0_19 * var_fs3_10);
                                                    if (!(temp_fs5_11 < var_fs2_18)) {
                                                        temp_fa0_58 = M2C_FIELD(temp_s0_2, f64 *, 8) - M2C_FIELD(temp_s1_2, f64 *, 0x88);
                                                        sp30[1] = temp_fa0_58;
                                                        var_fv0_11 = func_80057DC0(temp_fa0_58);
                                                        if (var_fv0_11 <= temp_fv0_18) {
block_156:
                                                            var_fs2_19 = var_fs2_18 + (var_fv0_11 * var_fs3_10);
                                                            var_fs2f_9 = 0.0;
                                                        } else {
                                                            var_fv1_10 = (var_fv0_11 * temp_fs4_17) - (temp_fv0_18 * D_80072A98);
block_158:
                                                            var_fs2_19 = var_fs2_18 + var_fv1_10;
                                                            var_fs2f_9 = 0.0;
                                                        }
block_159:
                                                        if (var_fs2_19 <= D_80072AA0) {
                                                            temp_ft0_15 = sp30[0] * D_80072AA8;
                                                            temp_ft1_15 = sp30[1] * D_80072AA8;
                                                            temp_fv1_13 = sp30[2] * D_80072AA8;
                                                            temp_fa0_59 = sp30[0] * D_80072AB0;
                                                            temp_v0_13 = (var_s2 * 0xC8) + &D_8007C4F0;
                                                            sp48[0] = temp_ft0_15;
                                                            sp48[1] = temp_ft1_15;
                                                            sp48[2] = temp_fv1_13;
                                                            temp_ft0_16 = temp_ft0_15 + M2C_FIELD(temp_v0_13, f64 *, 0x80);
                                                            sp48[0] = temp_ft0_16;
                                                            temp_ft1_16 = temp_ft1_15 + M2C_FIELD(temp_v0_13, f64 *, 0x88);
                                                            sp48[1] = temp_ft1_16;
                                                            temp_fv1_14 = temp_fv1_13 + M2C_FIELD(temp_v0_13, f64 *, 0x90);
                                                            sp48[2] = temp_fv1_14;
                                                            sp48[0] = temp_ft0_16 - M2C_FIELD(temp_v0_13, f64 *, 0);
                                                            sp48[1] = temp_ft1_16 - M2C_FIELD(temp_v0_13, f64 *, 8);
                                                            sp60[0] = temp_fa0_59;
                                                            sp60[1] = sp30[1] * D_80072AB0;
                                                            sp60[2] = sp30[2] * D_80072AB0;
                                                            sp48[2] = temp_fv1_14 - M2C_FIELD(temp_v0_13, f64 *, 0x10);
                                                            func_8000DD04(temp_fa0_59, D_80072AA0, var_s2, var_s3, var_fs2f_9, var_fs2_19, D_80072AA0, sp30, sp48, sp60, &D_8007CD00, &D_8007CF00);
                                                        }
                                                    }
                                                }
                                            }
                                            temp_s1_9 = (var_s3 * 0xC8) + &D_8007C4F0;
                                            temp_s0_9 = (var_s2 * 0xC8) + &D_8007C4F0;
                                            temp_fa0_60 = M2C_FIELD(temp_s1_9, f64 *, 0x80) - M2C_FIELD(temp_s0_9, f64 *, 0x80);
                                            sp30[0] = temp_fa0_60;
                                            temp_fv0_20 = func_80057DC0(temp_fa0_60);
                                            temp_fs5_12 = D_80072AB8;
                                            if (!(temp_fs5_12 < temp_fv0_20)) {
                                                temp_fa0_61 = M2C_FIELD(temp_s1_9, f64 *, 0x90) - M2C_FIELD(temp_s0_9, f64 *, 0x90);
                                                sp30[2] = temp_fa0_61;
                                                temp_fv0_21 = func_80057DC0(temp_fa0_61);
                                                if (temp_fv0_20 < temp_fv0_21) {
                                                    temp_fs4_18 = D_80072AC0;
                                                    var_fs3_11 = D_80072AC8;
                                                    var_fs2_20 = (temp_fv0_21 * temp_fs4_18) + (temp_fv0_20 * var_fs3_11);
                                                    if (!(temp_fs5_12 < var_fs2_20)) {
                                                        temp_fa0_62 = M2C_FIELD(temp_s1_9, f64 *, 0x88) - M2C_FIELD(temp_s0_9, f64 *, 0x88);
                                                        sp30[1] = temp_fa0_62;
                                                        var_fv0_12 = func_80057DC0(temp_fa0_62);
                                                        if (!(var_fv0_12 <= temp_fv0_21)) {
                                                            var_fv1_11 = (var_fv0_12 * temp_fs4_18) - (temp_fv0_21 * D_80072AD0);
                                                            goto block_171;
                                                        }
                                                        goto block_169;
                                                        goto block_172;
                                                    }
                                                } else {
                                                    temp_fs4_19 = D_80072AD8;
                                                    var_fs3_11 = D_80072AE0;
                                                    var_fs2_20 = (temp_fv0_20 * temp_fs4_19) + (temp_fv0_21 * var_fs3_11);
                                                    if (!(temp_fs5_12 < var_fs2_20)) {
                                                        temp_fa0_63 = M2C_FIELD(temp_s1_9, f64 *, 0x88) - M2C_FIELD(temp_s0_9, f64 *, 0x88);
                                                        sp30[1] = temp_fa0_63;
                                                        var_fv0_12 = func_80057DC0(temp_fa0_63);
                                                        if (var_fv0_12 <= temp_fv0_20) {
block_169:
                                                            var_fs2_21 = var_fs2_20 + (var_fv0_12 * var_fs3_11);
                                                            var_fs2f_10 = 0.0;
                                                        } else {
                                                            var_fv1_11 = (var_fv0_12 * temp_fs4_19) - (temp_fv0_20 * D_80072AE8);
block_171:
                                                            var_fs2_21 = var_fs2_20 + var_fv1_11;
                                                            var_fs2f_10 = 0.0;
                                                        }
block_172:
                                                        if (var_fs2_21 <= D_80072AF0) {
                                                            temp_ft0_17 = sp30[0] * D_80072AF8;
                                                            temp_ft1_17 = sp30[1] * D_80072AF8;
                                                            temp_fv1_15 = sp30[2] * D_80072AF8;
                                                            temp_ft2_13 = sp30[0] * D_80072B00;
                                                            temp_ft3_11 = sp30[1] * D_80072B00;
                                                            temp_fa0_64 = sp30[2] * D_80072B00;
                                                            temp_v0_14 = (var_s2 * 0xC8) + &D_8007C4F0;
                                                            sp48[0] = temp_ft0_17;
                                                            sp48[1] = temp_ft1_17;
                                                            sp48[2] = temp_fv1_15;
                                                            temp_ft0_18 = temp_ft0_17 + M2C_FIELD(temp_v0_14, f64 *, 0x80);
                                                            sp48[0] = temp_ft0_18;
                                                            temp_ft1_18 = temp_ft1_17 + M2C_FIELD(temp_v0_14, f64 *, 0x88);
                                                            sp48[1] = temp_ft1_18;
                                                            temp_fv1_16 = temp_fv1_15 + M2C_FIELD(temp_v0_14, f64 *, 0x90);
                                                            sp48[2] = temp_fv1_16;
                                                            sp48[0] = temp_ft0_18 - M2C_FIELD(temp_v0_14, f64 *, 0);
                                                            sp48[1] = temp_ft1_18 - M2C_FIELD(temp_v0_14, f64 *, 8);
                                                            temp_v0_15 = (var_s3 * 0xC8) + &D_8007C4F0;
                                                            sp60[0] = temp_ft2_13;
                                                            sp60[1] = temp_ft3_11;
                                                            sp60[2] = temp_fa0_64;
                                                            sp48[2] = temp_fv1_16 - M2C_FIELD(temp_v0_14, f64 *, 0x10);
                                                            temp_ft2_14 = temp_ft2_13 + M2C_FIELD(temp_v0_15, f64 *, 0x80);
                                                            sp60[0] = temp_ft2_14;
                                                            temp_ft3_12 = temp_ft3_11 + M2C_FIELD(temp_v0_15, f64 *, 0x88);
                                                            sp60[1] = temp_ft3_12;
                                                            temp_fa0_65 = temp_fa0_64 + M2C_FIELD(temp_v0_15, f64 *, 0x90);
                                                            sp60[2] = temp_fa0_65;
                                                            sp60[0] = temp_ft2_14 - M2C_FIELD(temp_v0_15, f64 *, 0);
                                                            sp60[1] = temp_ft3_12 - M2C_FIELD(temp_v0_15, f64 *, 8);
                                                            temp_fa0_66 = temp_fa0_65 - M2C_FIELD(temp_v0_15, f64 *, 0x10);
                                                            sp60[2] = temp_fa0_66;
                                                            func_8000DD04(temp_fa0_66, D_80072AF0, var_s2, var_s3, var_fs2f_10, var_fs2_21, D_80072AF0, sp30, sp48, sp60, &D_8007CD00, &D_8007CD00);
                                                        }
                                                    }
                                                }
                                            }
                                            var_s1 = (var_s3 * 0xC8) + &D_8007C4F0;
                                            var_s0 = (var_s2 * 0xC8) + &D_8007C4F0;
                                            temp_fa0_67 = M2C_FIELD(var_s1, f64 *, 0x98) - M2C_FIELD(var_s0, f64 *, 0x98);
                                            sp30[0] = temp_fa0_67;
                                            var_fs5 = D_80072B08;
                                            var_fs1 = func_80057DC0(temp_fa0_67);
                                            if (!(var_fs5 < var_fs1)) {
                                                temp_fa0_68 = M2C_FIELD(var_s1, f64 *, 0xA8) - M2C_FIELD(var_s0, f64 *, 0xA8);
                                                sp30[2] = temp_fa0_68;
                                                temp_fv0_22 = func_80057DC0(temp_fa0_68);
                                                var_fs0 = temp_fv0_22;
                                                if (var_fs1 < temp_fv0_22) {
                                                    temp_fs4_20 = D_80072B10;
                                                    var_fs3_9 = D_80072B18;
                                                    var_fs2_17 = (var_fs0 * temp_fs4_20) + (var_fs1 * var_fs3_9);
                                                    if (!(var_fs5 < var_fs2_17)) {
                                                        temp_fa0_69 = M2C_FIELD(var_s1, f64 *, 0xA0) - M2C_FIELD(var_s0, f64 *, 0xA0);
                                                        sp30[1] = temp_fa0_69;
                                                        var_fv0_10 = func_80057DC0(temp_fa0_69);
                                                        if (!(var_fv0_10 <= var_fs0)) {
                                                            var_fv1_9 = (var_fv0_10 * temp_fs4_20) - (var_fs0 * D_80072B20);
                                                            goto block_202;
                                                        }
                                                        goto block_200;
                                                        goto block_203;
                                                    }
                                                } else {
                                                    goto block_146;
                                                }
                                            }
                                        }
                                    } else {
                                        temp_fa0_70 = M2C_FIELD(temp_s0_2, f64 *, 0x80) - M2C_FIELD(temp_s1_2, f64 *, 0);
                                        sp30[0] = temp_fa0_70;
                                        temp_fv0_23 = func_80057DC0(temp_fa0_70);
                                        temp_fs5_13 = D_80072998;
                                        if (!(temp_fs5_13 < temp_fv0_23)) {
                                            temp_fa0_71 = M2C_FIELD(temp_s0_2, f64 *, 0x90) - M2C_FIELD(temp_s1_2, f64 *, 0x10);
                                            sp30[2] = temp_fa0_71;
                                            temp_fv0_24 = func_80057DC0(temp_fa0_71);
                                            if (temp_fv0_23 < temp_fv0_24) {
                                                temp_fs4_21 = D_800729A0;
                                                var_fs3_12 = D_800729A8;
                                                var_fs2_22 = (temp_fv0_24 * temp_fs4_21) + (temp_fv0_23 * var_fs3_12);
                                                if (!(temp_fs5_13 < var_fs2_22)) {
                                                    temp_fa0_72 = M2C_FIELD(temp_s0_2, f64 *, 0x88) - M2C_FIELD(temp_s1_2, f64 *, 8);
                                                    sp30[1] = temp_fa0_72;
                                                    var_fv0_13 = func_80057DC0(temp_fa0_72);
                                                    if (!(var_fv0_13 <= temp_fv0_24)) {
                                                        var_fv1_12 = (var_fv0_13 * temp_fs4_21) - (temp_fv0_24 * D_800729B0);
                                                        goto block_124;
                                                    }
                                                    goto block_122;
                                                    goto block_125;
                                                }
                                            } else {
                                                temp_fs4_22 = D_800729B8;
                                                var_fs3_12 = D_800729C0;
                                                var_fs2_22 = (temp_fv0_23 * temp_fs4_22) + (temp_fv0_24 * var_fs3_12);
                                                if (!(temp_fs5_13 < var_fs2_22)) {
                                                    temp_fa0_73 = M2C_FIELD(temp_s0_2, f64 *, 0x88) - M2C_FIELD(temp_s1_2, f64 *, 8);
                                                    sp30[1] = temp_fa0_73;
                                                    var_fv0_13 = func_80057DC0(temp_fa0_73);
                                                    if (var_fv0_13 <= temp_fv0_23) {
block_122:
                                                        var_fs2_23 = var_fs2_22 + (var_fv0_13 * var_fs3_12);
                                                        var_fs2f_11 = 0.0;
                                                    } else {
                                                        var_fv1_12 = (var_fv0_13 * temp_fs4_22) - (temp_fv0_23 * D_800729C8);
block_124:
                                                        var_fs2_23 = var_fs2_22 + var_fv1_12;
                                                        var_fs2f_11 = 0.0;
                                                    }
block_125:
                                                    if (var_fs2_23 <= D_800729D0) {
                                                        temp_fa0_74 = sp30[0] * D_800729D8;
                                                        temp_ft0_19 = sp30[0] * D_800729E0;
                                                        temp_ft1_19 = sp30[1] * D_800729E0;
                                                        temp_ft2_15 = sp30[2] * D_800729E0;
                                                        temp_v0_16 = (var_s3 * 0xC8) + &D_8007C4F0;
                                                        sp48[0] = temp_fa0_74;
                                                        sp48[1] = sp30[1] * D_800729D8;
                                                        sp48[2] = sp30[2] * D_800729D8;
                                                        sp60[0] = temp_ft0_19;
                                                        sp60[1] = temp_ft1_19;
                                                        sp60[2] = temp_ft2_15;
                                                        temp_ft0_20 = temp_ft0_19 + M2C_FIELD(temp_v0_16, f64 *, 0x80);
                                                        sp60[0] = temp_ft0_20;
                                                        temp_ft1_20 = temp_ft1_19 + M2C_FIELD(temp_v0_16, f64 *, 0x88);
                                                        sp60[1] = temp_ft1_20;
                                                        temp_ft2_16 = temp_ft2_15 + M2C_FIELD(temp_v0_16, f64 *, 0x90);
                                                        sp60[2] = temp_ft2_16;
                                                        sp60[0] = temp_ft0_20 - M2C_FIELD(temp_v0_16, f64 *, 0);
                                                        sp60[1] = temp_ft1_20 - M2C_FIELD(temp_v0_16, f64 *, 8);
                                                        sp60[2] = temp_ft2_16 - M2C_FIELD(temp_v0_16, f64 *, 0x10);
                                                        func_8000DD04(temp_fa0_74, D_800729D0, var_s2, var_s3, var_fs2f_11, var_fs2_23, D_800729D0, sp30, sp48, sp60, &D_8007CF00, &D_8007CD00);
                                                    }
                                                }
                                            }
                                        }
                                        temp_s1_10 = (var_s3 * 0xC8) + &D_8007C4F0;
                                        temp_s0_10 = (var_s2 * 0xC8) + &D_8007C4F0;
                                        temp_fa0_75 = M2C_FIELD(temp_s1_10, f64 *, 0x80) - M2C_FIELD(temp_s0_10, f64 *, 0x80);
                                        sp30[0] = temp_fa0_75;
                                        temp_fv0_25 = func_80057DC0(temp_fa0_75);
                                        temp_fs5_14 = D_800729E8;
                                        if (!(temp_fs5_14 < temp_fv0_25)) {
                                            temp_fa0_76 = M2C_FIELD(temp_s1_10, f64 *, 0x90) - M2C_FIELD(temp_s0_10, f64 *, 0x90);
                                            sp30[2] = temp_fa0_76;
                                            temp_fv0_26 = func_80057DC0(temp_fa0_76);
                                            if (temp_fv0_25 < temp_fv0_26) {
                                                temp_fs4_23 = D_800729F0;
                                                var_fs3_13 = D_800729F8;
                                                var_fs2_24 = (temp_fv0_26 * temp_fs4_23) + (temp_fv0_25 * var_fs3_13);
                                                if (!(temp_fs5_14 < var_fs2_24)) {
                                                    temp_fa0_77 = M2C_FIELD(temp_s1_10, f64 *, 0x88) - M2C_FIELD(temp_s0_10, f64 *, 0x88);
                                                    sp30[1] = temp_fa0_77;
                                                    var_fv0_14 = func_80057DC0(temp_fa0_77);
                                                    if (!(var_fv0_14 <= temp_fv0_26)) {
                                                        var_fv1_13 = (var_fv0_14 * temp_fs4_23) - (temp_fv0_26 * D_80072A00);
                                                        goto block_137;
                                                    }
                                                    goto block_135;
                                                    goto block_138;
                                                }
                                            } else {
                                                temp_fs4_24 = D_80072A08;
                                                var_fs3_13 = D_80072A10;
                                                var_fs2_24 = (temp_fv0_25 * temp_fs4_24) + (temp_fv0_26 * var_fs3_13);
                                                if (!(temp_fs5_14 < var_fs2_24)) {
                                                    temp_fa0_78 = M2C_FIELD(temp_s1_10, f64 *, 0x88) - M2C_FIELD(temp_s0_10, f64 *, 0x88);
                                                    sp30[1] = temp_fa0_78;
                                                    var_fv0_14 = func_80057DC0(temp_fa0_78);
                                                    if (var_fv0_14 <= temp_fv0_25) {
block_135:
                                                        var_fs2_25 = var_fs2_24 + (var_fv0_14 * var_fs3_13);
                                                        var_fs2f_12 = 0.0;
                                                    } else {
                                                        var_fv1_13 = (var_fv0_14 * temp_fs4_24) - (temp_fv0_25 * D_80072A18);
block_137:
                                                        var_fs2_25 = var_fs2_24 + var_fv1_13;
                                                        var_fs2f_12 = 0.0;
                                                    }
block_138:
                                                    if (var_fs2_25 <= D_80072A20) {
                                                        temp_ft0_21 = sp30[0] * D_80072A28;
                                                        temp_ft1_21 = sp30[1] * D_80072A28;
                                                        temp_fv1_17 = sp30[2] * D_80072A28;
                                                        temp_ft2_17 = sp30[0] * D_80072A30;
                                                        temp_ft3_13 = sp30[1] * D_80072A30;
                                                        temp_fa0_79 = sp30[2] * D_80072A30;
                                                        temp_v0_17 = (var_s2 * 0xC8) + &D_8007C4F0;
                                                        sp48[0] = temp_ft0_21;
                                                        sp48[1] = temp_ft1_21;
                                                        sp48[2] = temp_fv1_17;
                                                        temp_ft0_22 = temp_ft0_21 + M2C_FIELD(temp_v0_17, f64 *, 0x80);
                                                        sp48[0] = temp_ft0_22;
                                                        temp_ft1_22 = temp_ft1_21 + M2C_FIELD(temp_v0_17, f64 *, 0x88);
                                                        sp48[1] = temp_ft1_22;
                                                        temp_fv1_18 = temp_fv1_17 + M2C_FIELD(temp_v0_17, f64 *, 0x90);
                                                        sp48[2] = temp_fv1_18;
                                                        sp48[0] = temp_ft0_22 - M2C_FIELD(temp_v0_17, f64 *, 0);
                                                        sp48[1] = temp_ft1_22 - M2C_FIELD(temp_v0_17, f64 *, 8);
                                                        temp_v0_18 = (var_s3 * 0xC8) + &D_8007C4F0;
                                                        sp60[0] = temp_ft2_17;
                                                        sp60[1] = temp_ft3_13;
                                                        sp60[2] = temp_fa0_79;
                                                        sp48[2] = temp_fv1_18 - M2C_FIELD(temp_v0_17, f64 *, 0x10);
                                                        temp_ft2_18 = temp_ft2_17 + M2C_FIELD(temp_v0_18, f64 *, 0x80);
                                                        sp60[0] = temp_ft2_18;
                                                        temp_ft3_14 = temp_ft3_13 + M2C_FIELD(temp_v0_18, f64 *, 0x88);
                                                        sp60[1] = temp_ft3_14;
                                                        temp_fa0_80 = temp_fa0_79 + M2C_FIELD(temp_v0_18, f64 *, 0x90);
                                                        sp60[2] = temp_fa0_80;
                                                        sp60[0] = temp_ft2_18 - M2C_FIELD(temp_v0_18, f64 *, 0);
                                                        sp60[1] = temp_ft3_14 - M2C_FIELD(temp_v0_18, f64 *, 8);
                                                        temp_fa0_81 = temp_fa0_80 - M2C_FIELD(temp_v0_18, f64 *, 0x10);
                                                        sp60[2] = temp_fa0_81;
                                                        func_8000DD04(temp_fa0_81, D_80072A20, var_s2, var_s3, var_fs2f_12, var_fs2_25, D_80072A20, sp30, sp48, sp60, &D_8007CD00, &D_8007CD00);
                                                    }
                                                }
                                            }
                                        }
                                        var_s1 = (var_s3 * 0xC8) + &D_8007C4F0;
                                        var_s0 = (var_s2 * 0xC8) + &D_8007C4F0;
                                        temp_fa0_82 = M2C_FIELD(var_s1, f64 *, 0x98) - M2C_FIELD(var_s0, f64 *, 0x98);
                                        sp30[0] = temp_fa0_82;
                                        var_fs5 = D_80072A38;
                                        var_fs1 = func_80057DC0(temp_fa0_82);
                                        if (!(var_fs5 < var_fs1)) {
                                            temp_fa0_83 = M2C_FIELD(var_s1, f64 *, 0xA8) - M2C_FIELD(var_s0, f64 *, 0xA8);
                                            sp30[2] = temp_fa0_83;
                                            temp_fv0_27 = func_80057DC0(temp_fa0_83);
                                            var_fs0 = temp_fv0_27;
                                            if (var_fs1 < temp_fv0_27) {
                                                temp_fs4_25 = D_80072A40;
                                                var_fs3_9 = D_80072A48;
                                                var_fs2_17 = (var_fs0 * temp_fs4_25) + (var_fs1 * var_fs3_9);
                                                if (!(var_fs5 < var_fs2_17)) {
                                                    temp_fa0_84 = M2C_FIELD(var_s1, f64 *, 0xA0) - M2C_FIELD(var_s0, f64 *, 0xA0);
                                                    sp30[1] = temp_fa0_84;
                                                    var_fv0_10 = func_80057DC0(temp_fa0_84);
                                                    if (!(var_fv0_10 <= var_fs0)) {
                                                        var_fv1_9 = (var_fv0_10 * temp_fs4_25) - (var_fs0 * D_80072A50);
                                                        goto block_202;
                                                    }
                                                    goto block_200;
                                                    goto block_203;
                                                }
                                            } else {
block_146:
                                                var_fs4_2 = D_80072A58;
                                                var_fs3_9 = D_80072A60;
                                                var_fs2_17 = (var_fs1 * var_fs4_2) + (var_fs0 * var_fs3_9);
                                                if (!(var_fs5 < var_fs2_17)) {
                                                    temp_fa0_85 = M2C_FIELD(var_s1, f64 *, 0xA0) - M2C_FIELD(var_s0, f64 *, 0xA0);
                                                    sp30[1] = temp_fa0_85;
                                                    var_fv0_10 = func_80057DC0(temp_fa0_85);
                                                    if (var_fv0_10 <= var_fs1) {
block_200:
                                                        var_fs2_26 = var_fs2_17 + (var_fv0_10 * var_fs3_9);
                                                        var_fs2f_13 = 0.0;
                                                    } else {
block_201:
                                                        var_fv1_9 = (var_fv0_10 * var_fs4_2) - (var_fs1 * D_80072BA8);
block_202:
                                                        var_fs2_26 = var_fs2_17 + var_fv1_9;
                                                        var_fs2f_13 = 0.0;
                                                    }
block_203:
                                                    if (var_fs2_26 <= D_80072BB0) {
                                                        temp_ft0_23 = sp30[0] * D_80072BB8;
                                                        temp_ft1_23 = sp30[1] * D_80072BB8;
                                                        temp_fv1_19 = sp30[2] * D_80072BB8;
                                                        temp_ft2_19 = sp30[0] * D_80072BC0;
                                                        temp_ft3_15 = sp30[1] * D_80072BC0;
                                                        temp_fa0_86 = sp30[2] * D_80072BC0;
                                                        temp_v0_19 = (var_s2 * 0xC8) + &D_8007C4F0;
                                                        sp48[0] = temp_ft0_23;
                                                        sp48[1] = temp_ft1_23;
                                                        sp48[2] = temp_fv1_19;
                                                        temp_ft0_24 = temp_ft0_23 + M2C_FIELD(temp_v0_19, f64 *, 0x98);
                                                        sp48[0] = temp_ft0_24;
                                                        temp_ft1_24 = temp_ft1_23 + M2C_FIELD(temp_v0_19, f64 *, 0xA0);
                                                        sp48[1] = temp_ft1_24;
                                                        temp_fv1_20 = temp_fv1_19 + M2C_FIELD(temp_v0_19, f64 *, 0xA8);
                                                        sp48[2] = temp_fv1_20;
                                                        sp48[0] = temp_ft0_24 - M2C_FIELD(temp_v0_19, f64 *, 0);
                                                        sp48[1] = temp_ft1_24 - M2C_FIELD(temp_v0_19, f64 *, 8);
                                                        temp_v0_20 = (var_s3 * 0xC8) + &D_8007C4F0;
                                                        sp60[0] = temp_ft2_19;
                                                        sp60[1] = temp_ft3_15;
                                                        sp60[2] = temp_fa0_86;
                                                        sp48[2] = temp_fv1_20 - M2C_FIELD(temp_v0_19, f64 *, 0x10);
                                                        temp_ft2_20 = temp_ft2_19 + M2C_FIELD(temp_v0_20, f64 *, 0x98);
                                                        sp60[0] = temp_ft2_20;
                                                        temp_ft3_16 = temp_ft3_15 + M2C_FIELD(temp_v0_20, f64 *, 0xA0);
                                                        sp60[1] = temp_ft3_16;
                                                        temp_fa0_87 = temp_fa0_86 + M2C_FIELD(temp_v0_20, f64 *, 0xA8);
                                                        sp60[2] = temp_fa0_87;
                                                        sp60[0] = temp_ft2_20 - M2C_FIELD(temp_v0_20, f64 *, 0);
                                                        sp60[1] = temp_ft3_16 - M2C_FIELD(temp_v0_20, f64 *, 8);
                                                        temp_fa0_88 = temp_fa0_87 - M2C_FIELD(temp_v0_20, f64 *, 0x10);
                                                        sp60[2] = temp_fa0_88;
                                                        func_8000DD04(temp_fa0_88, D_80072BB0, var_s2, var_s3, var_fs2f_13, var_fs2_26, D_80072BB0, sp30, sp48, sp60, &D_8007CF00, &D_8007CF00);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                                if (var_s4 != 1) {
                                    if (var_s4 >= 2) {
                                        if (var_s4 != 2) {
                                            if (var_s4 != 3) {

                                            } else {
                                                temp_s1_11 = (var_s3 * 0xC8) + &D_8007C4F0;
                                                temp_s0_11 = (var_s2 * 0xC8) + &D_8007C4F0;
                                                temp_fa0_89 = M2C_FIELD(temp_s1_11, f64 *, 0x98) - M2C_FIELD(temp_s0_11, f64 *, 0);
                                                sp30[0] = temp_fa0_89;
                                                temp_fv0_28 = func_80057DC0(temp_fa0_89);
                                                temp_fs5_15 = D_80072D08;
                                                if (!(temp_fs5_15 < temp_fv0_28)) {
                                                    temp_fa0_90 = M2C_FIELD(temp_s1_11, f64 *, 0xA8) - M2C_FIELD(temp_s0_11, f64 *, 0x10);
                                                    sp30[2] = temp_fa0_90;
                                                    temp_fv0_29 = func_80057DC0(temp_fa0_90);
                                                    if (temp_fv0_28 < temp_fv0_29) {
                                                        temp_fs4_26 = D_80072D10;
                                                        var_fs3_14 = D_80072D18;
                                                        var_fs2_27 = (temp_fv0_29 * temp_fs4_26) + (temp_fv0_28 * var_fs3_14);
                                                        if (!(temp_fs5_15 < var_fs2_27)) {
                                                            temp_fa0_91 = M2C_FIELD(temp_s1_11, f64 *, 0xA0) - M2C_FIELD(temp_s0_11, f64 *, 8);
                                                            sp30[1] = temp_fa0_91;
                                                            var_fv0_15 = func_80057DC0(temp_fa0_91);
                                                            if (!(var_fv0_15 <= temp_fv0_29)) {
                                                                var_fv1_14 = (var_fv0_15 * temp_fs4_26) - (temp_fv0_29 * D_80072D20);
                                                                goto block_270;
                                                            }
                                                            goto block_268;
                                                            goto block_271;
                                                        }
                                                    } else {
                                                        temp_fs4_27 = D_80072D28;
                                                        var_fs3_14 = D_80072D30;
                                                        var_fs2_27 = (temp_fv0_28 * temp_fs4_27) + (temp_fv0_29 * var_fs3_14);
                                                        if (!(temp_fs5_15 < var_fs2_27)) {
                                                            temp_fa0_92 = M2C_FIELD(temp_s1_11, f64 *, 0xA0) - M2C_FIELD(temp_s0_11, f64 *, 8);
                                                            sp30[1] = temp_fa0_92;
                                                            var_fv0_15 = func_80057DC0(temp_fa0_92);
                                                            if (var_fv0_15 <= temp_fv0_28) {
block_268:
                                                                var_fs2_28 = var_fs2_27 + (var_fv0_15 * var_fs3_14);
                                                                var_fs2f_14 = 0.0;
                                                            } else {
                                                                var_fv1_14 = (var_fv0_15 * temp_fs4_27) - (temp_fv0_28 * D_80072D38);
block_270:
                                                                var_fs2_28 = var_fs2_27 + var_fv1_14;
                                                                var_fs2f_14 = 0.0;
                                                            }
block_271:
                                                            if (var_fs2_28 <= D_80072D40) {
                                                                temp_fa0_93 = sp30[0] * D_80072D48;
                                                                temp_ft0_25 = sp30[0] * D_80072D50;
                                                                temp_ft1_25 = sp30[1] * D_80072D50;
                                                                temp_ft2_21 = sp30[2] * D_80072D50;
                                                                temp_v0_21 = (var_s3 * 0xC8) + &D_8007C4F0;
                                                                sp48[0] = temp_fa0_93;
                                                                sp48[1] = sp30[1] * D_80072D48;
                                                                sp48[2] = sp30[2] * D_80072D48;
                                                                sp60[0] = temp_ft0_25;
                                                                sp60[1] = temp_ft1_25;
                                                                sp60[2] = temp_ft2_21;
                                                                temp_ft0_26 = temp_ft0_25 + M2C_FIELD(temp_v0_21, f64 *, 0x98);
                                                                sp60[0] = temp_ft0_26;
                                                                temp_ft1_26 = temp_ft1_25 + M2C_FIELD(temp_v0_21, f64 *, 0xA0);
                                                                sp60[1] = temp_ft1_26;
                                                                temp_ft2_22 = temp_ft2_21 + M2C_FIELD(temp_v0_21, f64 *, 0xA8);
                                                                sp60[2] = temp_ft2_22;
                                                                sp60[0] = temp_ft0_26 - M2C_FIELD(temp_v0_21, f64 *, 0);
                                                                sp60[1] = temp_ft1_26 - M2C_FIELD(temp_v0_21, f64 *, 8);
                                                                sp60[2] = temp_ft2_22 - M2C_FIELD(temp_v0_21, f64 *, 0x10);
                                                                func_8000DD04(temp_fa0_93, D_80072D40, var_s2, var_s3, var_fs2f_14, var_fs2_28, D_80072D40, sp30, sp48, sp60, &D_8007CF00, &D_8007CF00);
                                                            }
                                                        }
                                                    }
                                                }
                                                temp_s1_12 = (var_s3 * 0xC8) + &D_8007C4F0;
                                                temp_s0_12 = (var_s2 * 0xC8) + &D_8007C4F0;
                                                temp_fa0_94 = M2C_FIELD(temp_s1_12, f64 *, 0) - M2C_FIELD(temp_s0_12, f64 *, 0x98);
                                                sp30[0] = temp_fa0_94;
                                                temp_fv0_30 = func_80057DC0(temp_fa0_94);
                                                temp_fs5_16 = D_80072D58;
                                                if (!(temp_fs5_16 < temp_fv0_30)) {
                                                    temp_fa0_95 = M2C_FIELD(temp_s1_12, f64 *, 0x10) - M2C_FIELD(temp_s0_12, f64 *, 0xA8);
                                                    sp30[2] = temp_fa0_95;
                                                    temp_fv0_31 = func_80057DC0(temp_fa0_95);
                                                    if (temp_fv0_30 < temp_fv0_31) {
                                                        temp_fs4_28 = D_80072D60;
                                                        var_fs3_15 = D_80072D68;
                                                        var_fs2_29 = (temp_fv0_31 * temp_fs4_28) + (temp_fv0_30 * var_fs3_15);
                                                        if (!(temp_fs5_16 < var_fs2_29)) {
                                                            temp_fa0_96 = M2C_FIELD(temp_s1_12, f64 *, 8) - M2C_FIELD(temp_s0_12, f64 *, 0xA0);
                                                            sp30[1] = temp_fa0_96;
                                                            var_fv0_16 = func_80057DC0(temp_fa0_96);
                                                            if (!(var_fv0_16 <= temp_fv0_31)) {
                                                                var_fv1_15 = (var_fv0_16 * temp_fs4_28) - (temp_fv0_31 * D_80072D70);
                                                                goto block_283;
                                                            }
                                                            goto block_281;
                                                            goto block_284;
                                                        }
                                                    } else {
                                                        temp_fs4_29 = D_80072D78;
                                                        var_fs3_15 = D_80072D80;
                                                        var_fs2_29 = (temp_fv0_30 * temp_fs4_29) + (temp_fv0_31 * var_fs3_15);
                                                        if (!(temp_fs5_16 < var_fs2_29)) {
                                                            temp_fa0_97 = M2C_FIELD(temp_s1_12, f64 *, 8) - M2C_FIELD(temp_s0_12, f64 *, 0xA0);
                                                            sp30[1] = temp_fa0_97;
                                                            var_fv0_16 = func_80057DC0(temp_fa0_97);
                                                            if (var_fv0_16 <= temp_fv0_30) {
block_281:
                                                                var_fs2_30 = var_fs2_29 + (var_fv0_16 * var_fs3_15);
                                                                var_fs2f_15 = 0.0;
                                                            } else {
                                                                var_fv1_15 = (var_fv0_16 * temp_fs4_29) - (temp_fv0_30 * D_80072D88);
block_283:
                                                                var_fs2_30 = var_fs2_29 + var_fv1_15;
                                                                var_fs2f_15 = 0.0;
                                                            }
block_284:
                                                            if (var_fs2_30 <= D_80072D90) {
                                                                temp_ft0_27 = sp30[0] * D_80072D98;
                                                                temp_ft1_27 = sp30[1] * D_80072D98;
                                                                temp_fv1_21 = sp30[2] * D_80072D98;
                                                                temp_fa0_98 = sp30[0] * D_80072DA0;
                                                                temp_v0_22 = (var_s2 * 0xC8) + &D_8007C4F0;
                                                                sp48[0] = temp_ft0_27;
                                                                sp48[1] = temp_ft1_27;
                                                                sp48[2] = temp_fv1_21;
                                                                temp_ft0_28 = temp_ft0_27 + M2C_FIELD(temp_v0_22, f64 *, 0x98);
                                                                sp48[0] = temp_ft0_28;
                                                                temp_ft1_28 = temp_ft1_27 + M2C_FIELD(temp_v0_22, f64 *, 0xA0);
                                                                sp48[1] = temp_ft1_28;
                                                                temp_fv1_22 = temp_fv1_21 + M2C_FIELD(temp_v0_22, f64 *, 0xA8);
                                                                sp48[2] = temp_fv1_22;
                                                                sp48[0] = temp_ft0_28 - M2C_FIELD(temp_v0_22, f64 *, 0);
                                                                sp48[1] = temp_ft1_28 - M2C_FIELD(temp_v0_22, f64 *, 8);
                                                                sp60[0] = temp_fa0_98;
                                                                sp60[1] = sp30[1] * D_80072DA0;
                                                                sp60[2] = sp30[2] * D_80072DA0;
                                                                sp48[2] = temp_fv1_22 - M2C_FIELD(temp_v0_22, f64 *, 0x10);
                                                                func_8000DD04(temp_fa0_98, D_80072D90, var_s2, var_s3, var_fs2f_15, var_fs2_30, D_80072D90, sp30, sp48, sp60, &D_8007CF00, &D_8007CF00);
                                                            }
                                                        }
                                                    }
                                                }
                                                temp_s1_13 = (var_s3 * 0xC8) + &D_8007C4F0;
                                                temp_s0_13 = (var_s2 * 0xC8) + &D_8007C4F0;
                                                temp_fa0_99 = M2C_FIELD(temp_s1_13, f64 *, 0x98) - M2C_FIELD(temp_s0_13, f64 *, 0x80);
                                                sp30[0] = temp_fa0_99;
                                                temp_fv0_32 = func_80057DC0(temp_fa0_99);
                                                temp_fs5_17 = D_80072DA8;
                                                if (!(temp_fs5_17 < temp_fv0_32)) {
                                                    temp_fa0_100 = M2C_FIELD(temp_s1_13, f64 *, 0xA8) - M2C_FIELD(temp_s0_13, f64 *, 0x90);
                                                    sp30[2] = temp_fa0_100;
                                                    temp_fv0_33 = func_80057DC0(temp_fa0_100);
                                                    if (temp_fv0_32 < temp_fv0_33) {
                                                        temp_fs4_30 = D_80072DB0;
                                                        var_fs3_16 = D_80072DB8;
                                                        var_fs2_31 = (temp_fv0_33 * temp_fs4_30) + (temp_fv0_32 * var_fs3_16);
                                                        if (!(temp_fs5_17 < var_fs2_31)) {
                                                            temp_fa0_101 = M2C_FIELD(temp_s1_13, f64 *, 0xA0) - M2C_FIELD(temp_s0_13, f64 *, 0x88);
                                                            sp30[1] = temp_fa0_101;
                                                            var_fv0_17 = func_80057DC0(temp_fa0_101);
                                                            if (!(var_fv0_17 <= temp_fv0_33)) {
                                                                var_fv1_16 = (var_fv0_17 * temp_fs4_30) - (temp_fv0_33 * D_80072DC0);
                                                                goto block_296;
                                                            }
                                                            goto block_294;
                                                            goto block_297;
                                                        }
                                                    } else {
                                                        temp_fs4_31 = D_80072DC8;
                                                        var_fs3_16 = D_80072DD0;
                                                        var_fs2_31 = (temp_fv0_32 * temp_fs4_31) + (temp_fv0_33 * var_fs3_16);
                                                        if (!(temp_fs5_17 < var_fs2_31)) {
                                                            temp_fa0_102 = M2C_FIELD(temp_s1_13, f64 *, 0xA0) - M2C_FIELD(temp_s0_13, f64 *, 0x88);
                                                            sp30[1] = temp_fa0_102;
                                                            var_fv0_17 = func_80057DC0(temp_fa0_102);
                                                            if (var_fv0_17 <= temp_fv0_32) {
block_294:
                                                                var_fs2_32 = var_fs2_31 + (var_fv0_17 * var_fs3_16);
                                                                var_fs2f_16 = 0.0;
                                                            } else {
                                                                var_fv1_16 = (var_fv0_17 * temp_fs4_31) - (temp_fv0_32 * D_80072DD8);
block_296:
                                                                var_fs2_32 = var_fs2_31 + var_fv1_16;
                                                                var_fs2f_16 = 0.0;
                                                            }
block_297:
                                                            if (var_fs2_32 <= D_80072DE0) {
                                                                temp_ft0_29 = sp30[0] * D_80072DE8;
                                                                temp_ft1_29 = sp30[1] * D_80072DE8;
                                                                temp_fv1_23 = sp30[2] * D_80072DE8;
                                                                temp_ft2_23 = sp30[0] * D_80072DF0;
                                                                temp_ft3_17 = sp30[1] * D_80072DF0;
                                                                temp_fa0_103 = sp30[2] * D_80072DF0;
                                                                temp_v0_23 = (var_s2 * 0xC8) + &D_8007C4F0;
                                                                sp48[0] = temp_ft0_29;
                                                                sp48[1] = temp_ft1_29;
                                                                sp48[2] = temp_fv1_23;
                                                                temp_ft0_30 = temp_ft0_29 + M2C_FIELD(temp_v0_23, f64 *, 0x80);
                                                                sp48[0] = temp_ft0_30;
                                                                temp_ft1_30 = temp_ft1_29 + M2C_FIELD(temp_v0_23, f64 *, 0x88);
                                                                sp48[1] = temp_ft1_30;
                                                                temp_fv1_24 = temp_fv1_23 + M2C_FIELD(temp_v0_23, f64 *, 0x90);
                                                                sp48[2] = temp_fv1_24;
                                                                sp48[0] = temp_ft0_30 - M2C_FIELD(temp_v0_23, f64 *, 0);
                                                                sp48[1] = temp_ft1_30 - M2C_FIELD(temp_v0_23, f64 *, 8);
                                                                temp_v0_24 = (var_s3 * 0xC8) + &D_8007C4F0;
                                                                sp60[0] = temp_ft2_23;
                                                                sp60[1] = temp_ft3_17;
                                                                sp60[2] = temp_fa0_103;
                                                                sp48[2] = temp_fv1_24 - M2C_FIELD(temp_v0_23, f64 *, 0x10);
                                                                temp_ft2_24 = temp_ft2_23 + M2C_FIELD(temp_v0_24, f64 *, 0x98);
                                                                sp60[0] = temp_ft2_24;
                                                                temp_ft3_18 = temp_ft3_17 + M2C_FIELD(temp_v0_24, f64 *, 0xA0);
                                                                sp60[1] = temp_ft3_18;
                                                                temp_fa0_104 = temp_fa0_103 + M2C_FIELD(temp_v0_24, f64 *, 0xA8);
                                                                sp60[2] = temp_fa0_104;
                                                                sp60[0] = temp_ft2_24 - M2C_FIELD(temp_v0_24, f64 *, 0);
                                                                sp60[1] = temp_ft3_18 - M2C_FIELD(temp_v0_24, f64 *, 8);
                                                                temp_fa0_105 = temp_fa0_104 - M2C_FIELD(temp_v0_24, f64 *, 0x10);
                                                                sp60[2] = temp_fa0_105;
                                                                func_8000DD04(temp_fa0_105, D_80072DE0, var_s2, var_s3, var_fs2f_16, var_fs2_32, D_80072DE0, sp30, sp48, sp60, &D_8007CD00, &D_8007CF00);
                                                            }
                                                        }
                                                    }
                                                }
                                                temp_s1_14 = (var_s3 * 0xC8) + &D_8007C4F0;
                                                temp_s0_14 = (var_s2 * 0xC8) + &D_8007C4F0;
                                                temp_fa0_106 = M2C_FIELD(temp_s1_14, f64 *, 0x80) - M2C_FIELD(temp_s0_14, f64 *, 0x98);
                                                sp30[0] = temp_fa0_106;
                                                temp_fv0_34 = func_80057DC0(temp_fa0_106);
                                                temp_fs5_18 = D_80072DF8;
                                                if (!(temp_fs5_18 < temp_fv0_34)) {
                                                    temp_fa0_107 = M2C_FIELD(temp_s1_14, f64 *, 0x90) - M2C_FIELD(temp_s0_14, f64 *, 0xA8);
                                                    sp30[2] = temp_fa0_107;
                                                    temp_fv0_35 = func_80057DC0(temp_fa0_107);
                                                    if (temp_fv0_34 < temp_fv0_35) {
                                                        temp_fs4_32 = D_80072E00;
                                                        var_fs3_17 = D_80072E08;
                                                        var_fs2_33 = (temp_fv0_35 * temp_fs4_32) + (temp_fv0_34 * var_fs3_17);
                                                        if (!(temp_fs5_18 < var_fs2_33)) {
                                                            temp_fa0_108 = M2C_FIELD(temp_s1_14, f64 *, 0x88) - M2C_FIELD(temp_s0_14, f64 *, 0xA0);
                                                            sp30[1] = temp_fa0_108;
                                                            var_fv0_18 = func_80057DC0(temp_fa0_108);
                                                            if (!(var_fv0_18 <= temp_fv0_35)) {
                                                                var_fv1_17 = (var_fv0_18 * temp_fs4_32) - (temp_fv0_35 * D_80072E10);
                                                                goto block_309;
                                                            }
                                                            goto block_307;
                                                            goto block_310;
                                                        }
                                                    } else {
                                                        temp_fs4_33 = D_80072E18;
                                                        var_fs3_17 = D_80072E20;
                                                        var_fs2_33 = (temp_fv0_34 * temp_fs4_33) + (temp_fv0_35 * var_fs3_17);
                                                        if (!(temp_fs5_18 < var_fs2_33)) {
                                                            temp_fa0_109 = M2C_FIELD(temp_s1_14, f64 *, 0x88) - M2C_FIELD(temp_s0_14, f64 *, 0xA0);
                                                            sp30[1] = temp_fa0_109;
                                                            var_fv0_18 = func_80057DC0(temp_fa0_109);
                                                            if (var_fv0_18 <= temp_fv0_34) {
block_307:
                                                                var_fs2_34 = var_fs2_33 + (var_fv0_18 * var_fs3_17);
                                                                var_fs2f_17 = 0.0;
                                                            } else {
                                                                var_fv1_17 = (var_fv0_18 * temp_fs4_33) - (temp_fv0_34 * D_80072E28);
block_309:
                                                                var_fs2_34 = var_fs2_33 + var_fv1_17;
                                                                var_fs2f_17 = 0.0;
                                                            }
block_310:
                                                            if (var_fs2_34 <= D_80072E30) {
                                                                temp_ft0_31 = sp30[0] * D_80072E38;
                                                                temp_ft1_31 = sp30[1] * D_80072E38;
                                                                temp_fv1_25 = sp30[2] * D_80072E38;
                                                                temp_ft2_25 = sp30[0] * D_80072E40;
                                                                temp_ft3_19 = sp30[1] * D_80072E40;
                                                                temp_fa0_110 = sp30[2] * D_80072E40;
                                                                temp_v0_25 = (var_s2 * 0xC8) + &D_8007C4F0;
                                                                sp48[0] = temp_ft0_31;
                                                                sp48[1] = temp_ft1_31;
                                                                sp48[2] = temp_fv1_25;
                                                                temp_ft0_32 = temp_ft0_31 + M2C_FIELD(temp_v0_25, f64 *, 0x98);
                                                                sp48[0] = temp_ft0_32;
                                                                temp_ft1_32 = temp_ft1_31 + M2C_FIELD(temp_v0_25, f64 *, 0xA0);
                                                                sp48[1] = temp_ft1_32;
                                                                temp_fv1_26 = temp_fv1_25 + M2C_FIELD(temp_v0_25, f64 *, 0xA8);
                                                                sp48[2] = temp_fv1_26;
                                                                sp48[0] = temp_ft0_32 - M2C_FIELD(temp_v0_25, f64 *, 0);
                                                                sp48[1] = temp_ft1_32 - M2C_FIELD(temp_v0_25, f64 *, 8);
                                                                temp_v0_26 = (var_s3 * 0xC8) + &D_8007C4F0;
                                                                sp60[0] = temp_ft2_25;
                                                                sp60[1] = temp_ft3_19;
                                                                sp60[2] = temp_fa0_110;
                                                                sp48[2] = temp_fv1_26 - M2C_FIELD(temp_v0_25, f64 *, 0x10);
                                                                temp_ft2_26 = temp_ft2_25 + M2C_FIELD(temp_v0_26, f64 *, 0x80);
                                                                sp60[0] = temp_ft2_26;
                                                                temp_ft3_20 = temp_ft3_19 + M2C_FIELD(temp_v0_26, f64 *, 0x88);
                                                                sp60[1] = temp_ft3_20;
                                                                temp_fa0_111 = temp_fa0_110 + M2C_FIELD(temp_v0_26, f64 *, 0x90);
                                                                sp60[2] = temp_fa0_111;
                                                                sp60[0] = temp_ft2_26 - M2C_FIELD(temp_v0_26, f64 *, 0);
                                                                sp60[1] = temp_ft3_20 - M2C_FIELD(temp_v0_26, f64 *, 8);
                                                                temp_fa0_112 = temp_fa0_111 - M2C_FIELD(temp_v0_26, f64 *, 0x10);
                                                                sp60[2] = temp_fa0_112;
                                                                func_8000DD04(temp_fa0_112, D_80072E30, var_s2, var_s3, var_fs2f_17, var_fs2_34, D_80072E30, sp30, sp48, sp60, &D_8007CF00, &D_8007CD00);
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        } else {
                                            temp_s1_15 = (var_s3 * 0xC8) + &D_8007C4F0;
                                            temp_s0_15 = (var_s2 * 0xC8) + &D_8007C4F0;
                                            temp_fa0_113 = M2C_FIELD(temp_s1_15, f64 *, 0x98) - M2C_FIELD(temp_s0_15, f64 *, 0);
                                            sp30[0] = temp_fa0_113;
                                            temp_fv0_36 = func_80057DC0(temp_fa0_113);
                                            temp_fs5_19 = D_80072C68;
                                            if (!(temp_fs5_19 < temp_fv0_36)) {
                                                temp_fa0_114 = M2C_FIELD(temp_s1_15, f64 *, 0xA8) - M2C_FIELD(temp_s0_15, f64 *, 0x10);
                                                sp30[2] = temp_fa0_114;
                                                temp_fv0_37 = func_80057DC0(temp_fa0_114);
                                                if (temp_fv0_36 < temp_fv0_37) {
                                                    temp_fs4_34 = D_80072C70;
                                                    var_fs3_18 = D_80072C78;
                                                    var_fs2_35 = (temp_fv0_37 * temp_fs4_34) + (temp_fv0_36 * var_fs3_18);
                                                    if (!(temp_fs5_19 < var_fs2_35)) {
                                                        temp_fa0_115 = M2C_FIELD(temp_s1_15, f64 *, 0xA0) - M2C_FIELD(temp_s0_15, f64 *, 8);
                                                        sp30[1] = temp_fa0_115;
                                                        var_fv0_19 = func_80057DC0(temp_fa0_115);
                                                        if (!(var_fv0_19 <= temp_fv0_37)) {
                                                            var_fv1_18 = (var_fv0_19 * temp_fs4_34) - (temp_fv0_37 * D_80072C80);
                                                            goto block_245;
                                                        }
                                                        goto block_243;
                                                        goto block_246;
                                                    }
                                                } else {
                                                    temp_fs4_35 = D_80072C88;
                                                    var_fs3_18 = D_80072C90;
                                                    var_fs2_35 = (temp_fv0_36 * temp_fs4_35) + (temp_fv0_37 * var_fs3_18);
                                                    if (!(temp_fs5_19 < var_fs2_35)) {
                                                        temp_fa0_116 = M2C_FIELD(temp_s1_15, f64 *, 0xA0) - M2C_FIELD(temp_s0_15, f64 *, 8);
                                                        sp30[1] = temp_fa0_116;
                                                        var_fv0_19 = func_80057DC0(temp_fa0_116);
                                                        if (var_fv0_19 <= temp_fv0_36) {
block_243:
                                                            var_fs2_36 = var_fs2_35 + (var_fv0_19 * var_fs3_18);
                                                            var_fs2f_18 = 0.0;
                                                        } else {
                                                            var_fv1_18 = (var_fv0_19 * temp_fs4_35) - (temp_fv0_36 * D_80072C98);
block_245:
                                                            var_fs2_36 = var_fs2_35 + var_fv1_18;
                                                            var_fs2f_18 = 0.0;
                                                        }
block_246:
                                                        if (var_fs2_36 <= D_80072CA0) {
                                                            temp_fa0_117 = sp30[0] * D_80072CA8;
                                                            temp_ft0_33 = sp30[0] * D_80072CB0;
                                                            temp_ft1_33 = sp30[1] * D_80072CB0;
                                                            temp_ft2_27 = sp30[2] * D_80072CB0;
                                                            temp_v0_27 = (var_s3 * 0xC8) + &D_8007C4F0;
                                                            sp48[0] = temp_fa0_117;
                                                            sp48[1] = sp30[1] * D_80072CA8;
                                                            sp48[2] = sp30[2] * D_80072CA8;
                                                            sp60[0] = temp_ft0_33;
                                                            sp60[1] = temp_ft1_33;
                                                            sp60[2] = temp_ft2_27;
                                                            temp_ft0_34 = temp_ft0_33 + M2C_FIELD(temp_v0_27, f64 *, 0x98);
                                                            sp60[0] = temp_ft0_34;
                                                            temp_ft1_34 = temp_ft1_33 + M2C_FIELD(temp_v0_27, f64 *, 0xA0);
                                                            sp60[1] = temp_ft1_34;
                                                            temp_ft2_28 = temp_ft2_27 + M2C_FIELD(temp_v0_27, f64 *, 0xA8);
                                                            sp60[2] = temp_ft2_28;
                                                            sp60[0] = temp_ft0_34 - M2C_FIELD(temp_v0_27, f64 *, 0);
                                                            sp60[1] = temp_ft1_34 - M2C_FIELD(temp_v0_27, f64 *, 8);
                                                            sp60[2] = temp_ft2_28 - M2C_FIELD(temp_v0_27, f64 *, 0x10);
                                                            func_8000DD04(temp_fa0_117, D_80072CA0, var_s2, var_s3, var_fs2f_18, var_fs2_36, D_80072CA0, sp30, sp48, sp60, &D_8007CF00, &D_8007CF00);
                                                        }
                                                    }
                                                }
                                            }
                                            temp_s1_16 = (var_s3 * 0xC8) + &D_8007C4F0;
                                            temp_s0_16 = (var_s2 * 0xC8) + &D_8007C4F0;
                                            temp_fa0_118 = M2C_FIELD(temp_s1_16, f64 *, 0x98) - M2C_FIELD(temp_s0_16, f64 *, 0xB0);
                                            sp30[0] = temp_fa0_118;
                                            temp_fv0_38 = func_80057DC0(temp_fa0_118);
                                            temp_fs5_20 = D_80072CB8;
                                            if (!(temp_fs5_20 < temp_fv0_38)) {
                                                temp_fa0_119 = M2C_FIELD(temp_s1_16, f64 *, 0xA8) - M2C_FIELD(temp_s0_16, f64 *, 0xC0);
                                                sp30[2] = temp_fa0_119;
                                                temp_fv0_39 = func_80057DC0(temp_fa0_119);
                                                if (temp_fv0_38 < temp_fv0_39) {
                                                    temp_fs4_36 = D_80072CC0;
                                                    var_fs3_19 = D_80072CC8;
                                                    var_fs2_37 = (temp_fv0_39 * temp_fs4_36) + (temp_fv0_38 * var_fs3_19);
                                                    if (!(temp_fs5_20 < var_fs2_37)) {
                                                        temp_fa0_120 = M2C_FIELD(temp_s1_16, f64 *, 0xA0) - M2C_FIELD(temp_s0_16, f64 *, 0xB8);
                                                        sp30[1] = temp_fa0_120;
                                                        var_fv0_20 = func_80057DC0(temp_fa0_120);
                                                        if (!(var_fv0_20 <= temp_fv0_39)) {
                                                            var_fv1_19 = (var_fv0_20 * temp_fs4_36) - (temp_fv0_39 * D_80072CD0);
                                                            goto block_258;
                                                        }
                                                        goto block_256;
                                                        goto block_259;
                                                    }
                                                } else {
                                                    temp_fs4_37 = D_80072CD8;
                                                    var_fs3_19 = D_80072CE0;
                                                    var_fs2_37 = (temp_fv0_38 * temp_fs4_37) + (temp_fv0_39 * var_fs3_19);
                                                    if (!(temp_fs5_20 < var_fs2_37)) {
                                                        temp_fa0_121 = M2C_FIELD(temp_s1_16, f64 *, 0xA0) - M2C_FIELD(temp_s0_16, f64 *, 0xB8);
                                                        sp30[1] = temp_fa0_121;
                                                        var_fv0_20 = func_80057DC0(temp_fa0_121);
                                                        if (var_fv0_20 <= temp_fv0_38) {
block_256:
                                                            var_fs2_38 = var_fs2_37 + (var_fv0_20 * var_fs3_19);
                                                            var_fs2f_19 = 0.0;
                                                        } else {
                                                            var_fv1_19 = (var_fv0_20 * temp_fs4_37) - (temp_fv0_38 * D_80072CE8);
block_258:
                                                            var_fs2_38 = var_fs2_37 + var_fv1_19;
                                                            var_fs2f_19 = 0.0;
                                                        }
block_259:
                                                        if (var_fs2_38 <= D_80072CF0) {
                                                            temp_ft0_35 = sp30[0] * D_80072CF8;
                                                            temp_ft1_35 = sp30[1] * D_80072CF8;
                                                            temp_fv1_27 = sp30[2] * D_80072CF8;
                                                            temp_ft2_29 = sp30[0] * D_80072D00;
                                                            temp_ft3_21 = sp30[1] * D_80072D00;
                                                            temp_fa0_122 = sp30[2] * D_80072D00;
                                                            temp_v0_28 = (var_s2 * 0xC8) + &D_8007C4F0;
                                                            sp48[0] = temp_ft0_35;
                                                            sp48[1] = temp_ft1_35;
                                                            sp48[2] = temp_fv1_27;
                                                            temp_ft0_36 = temp_ft0_35 + M2C_FIELD(temp_v0_28, f64 *, 0xB0);
                                                            sp48[0] = temp_ft0_36;
                                                            temp_ft1_36 = temp_ft1_35 + M2C_FIELD(temp_v0_28, f64 *, 0xB8);
                                                            sp48[1] = temp_ft1_36;
                                                            temp_fv1_28 = temp_fv1_27 + M2C_FIELD(temp_v0_28, f64 *, 0xC0);
                                                            sp48[2] = temp_fv1_28;
                                                            sp48[0] = temp_ft0_36 - M2C_FIELD(temp_v0_28, f64 *, 0);
                                                            sp48[1] = temp_ft1_36 - M2C_FIELD(temp_v0_28, f64 *, 8);
                                                            temp_v0_29 = (var_s3 * 0xC8) + &D_8007C4F0;
                                                            sp60[0] = temp_ft2_29;
                                                            sp60[1] = temp_ft3_21;
                                                            sp60[2] = temp_fa0_122;
                                                            sp48[2] = temp_fv1_28 - M2C_FIELD(temp_v0_28, f64 *, 0x10);
                                                            temp_ft2_30 = temp_ft2_29 + M2C_FIELD(temp_v0_29, f64 *, 0x98);
                                                            sp60[0] = temp_ft2_30;
                                                            temp_ft3_22 = temp_ft3_21 + M2C_FIELD(temp_v0_29, f64 *, 0xA0);
                                                            sp60[1] = temp_ft3_22;
                                                            temp_fa0_123 = temp_fa0_122 + M2C_FIELD(temp_v0_29, f64 *, 0xA8);
                                                            sp60[2] = temp_fa0_123;
                                                            sp60[0] = temp_ft2_30 - M2C_FIELD(temp_v0_29, f64 *, 0);
                                                            sp60[1] = temp_ft3_22 - M2C_FIELD(temp_v0_29, f64 *, 8);
                                                            temp_fa0_124 = temp_fa0_123 - M2C_FIELD(temp_v0_29, f64 *, 0x10);
                                                            sp60[2] = temp_fa0_124;
                                                            func_8000DD04(temp_fa0_124, D_80072CF0, var_s2, var_s3, var_fs2f_19, var_fs2_38, D_80072CF0, sp30, sp48, sp60, &D_8007CD00, &D_8007CF00);
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    temp_s1_17 = (var_s3 * 0xC8) + &D_8007C4F0;
                                    temp_s0_17 = (var_s2 * 0xC8) + &D_8007C4F0;
                                    temp_fa0_125 = M2C_FIELD(temp_s1_17, f64 *, 0) - M2C_FIELD(temp_s0_17, f64 *, 0x98);
                                    sp30[0] = temp_fa0_125;
                                    temp_fv0_40 = func_80057DC0(temp_fa0_125);
                                    temp_fs5_21 = D_80072BC8;
                                    if (!(temp_fs5_21 < temp_fv0_40)) {
                                        temp_fa0_126 = M2C_FIELD(temp_s1_17, f64 *, 0x10) - M2C_FIELD(temp_s0_17, f64 *, 0xA8);
                                        sp30[2] = temp_fa0_126;
                                        temp_fv0_41 = func_80057DC0(temp_fa0_126);
                                        if (temp_fv0_40 < temp_fv0_41) {
                                            temp_fs4_38 = D_80072BD0;
                                            var_fs3_20 = D_80072BD8;
                                            var_fs2_39 = (temp_fv0_41 * temp_fs4_38) + (temp_fv0_40 * var_fs3_20);
                                            if (!(temp_fs5_21 < var_fs2_39)) {
                                                temp_fa0_127 = M2C_FIELD(temp_s1_17, f64 *, 8) - M2C_FIELD(temp_s0_17, f64 *, 0xA0);
                                                sp30[1] = temp_fa0_127;
                                                var_fv0_21 = func_80057DC0(temp_fa0_127);
                                                if (!(var_fv0_21 <= temp_fv0_41)) {
                                                    var_fv1_20 = (var_fv0_21 * temp_fs4_38) - (temp_fv0_41 * D_80072BE0);
                                                    goto block_220;
                                                }
                                                goto block_218;
                                                goto block_221;
                                            }
                                        } else {
                                            temp_fs4_39 = D_80072BE8;
                                            var_fs3_20 = D_80072BF0;
                                            var_fs2_39 = (temp_fv0_40 * temp_fs4_39) + (temp_fv0_41 * var_fs3_20);
                                            if (!(temp_fs5_21 < var_fs2_39)) {
                                                temp_fa0_128 = M2C_FIELD(temp_s1_17, f64 *, 8) - M2C_FIELD(temp_s0_17, f64 *, 0xA0);
                                                sp30[1] = temp_fa0_128;
                                                var_fv0_21 = func_80057DC0(temp_fa0_128);
                                                if (var_fv0_21 <= temp_fv0_40) {
block_218:
                                                    var_fs2_40 = var_fs2_39 + (var_fv0_21 * var_fs3_20);
                                                    var_fs2f_20 = 0.0;
                                                } else {
                                                    var_fv1_20 = (var_fv0_21 * temp_fs4_39) - (temp_fv0_40 * D_80072BF8);
block_220:
                                                    var_fs2_40 = var_fs2_39 + var_fv1_20;
                                                    var_fs2f_20 = 0.0;
                                                }
block_221:
                                                if (var_fs2_40 <= D_80072C00) {
                                                    temp_ft0_37 = sp30[0] * D_80072C08;
                                                    temp_ft1_37 = sp30[1] * D_80072C08;
                                                    temp_fv1_29 = sp30[2] * D_80072C08;
                                                    temp_fa0_129 = sp30[0] * D_80072C10;
                                                    temp_v0_30 = (var_s2 * 0xC8) + &D_8007C4F0;
                                                    sp48[0] = temp_ft0_37;
                                                    sp48[1] = temp_ft1_37;
                                                    sp48[2] = temp_fv1_29;
                                                    temp_ft0_38 = temp_ft0_37 + M2C_FIELD(temp_v0_30, f64 *, 0x98);
                                                    sp48[0] = temp_ft0_38;
                                                    temp_ft1_38 = temp_ft1_37 + M2C_FIELD(temp_v0_30, f64 *, 0xA0);
                                                    sp48[1] = temp_ft1_38;
                                                    temp_fv1_30 = temp_fv1_29 + M2C_FIELD(temp_v0_30, f64 *, 0xA8);
                                                    sp48[2] = temp_fv1_30;
                                                    sp48[0] = temp_ft0_38 - M2C_FIELD(temp_v0_30, f64 *, 0);
                                                    sp48[1] = temp_ft1_38 - M2C_FIELD(temp_v0_30, f64 *, 8);
                                                    sp60[0] = temp_fa0_129;
                                                    sp60[1] = sp30[1] * D_80072C10;
                                                    sp60[2] = sp30[2] * D_80072C10;
                                                    sp48[2] = temp_fv1_30 - M2C_FIELD(temp_v0_30, f64 *, 0x10);
                                                    func_8000DD04(temp_fa0_129, D_80072C00, var_s2, var_s3, var_fs2f_20, var_fs2_40, D_80072C00, sp30, sp48, sp60, &D_8007CF00, &D_8007CF00);
                                                }
                                            }
                                        }
                                    }
                                    temp_s1_18 = (var_s3 * 0xC8) + &D_8007C4F0;
                                    temp_s0_18 = (var_s2 * 0xC8) + &D_8007C4F0;
                                    temp_fa0_130 = M2C_FIELD(temp_s1_18, f64 *, 0xB0) - M2C_FIELD(temp_s0_18, f64 *, 0x98);
                                    sp30[0] = temp_fa0_130;
                                    temp_fv0_42 = func_80057DC0(temp_fa0_130);
                                    temp_fs5_22 = D_80072C18;
                                    if (!(temp_fs5_22 < temp_fv0_42)) {
                                        temp_fa0_131 = M2C_FIELD(temp_s1_18, f64 *, 0xC0) - M2C_FIELD(temp_s0_18, f64 *, 0xA8);
                                        sp30[2] = temp_fa0_131;
                                        temp_fv0_43 = func_80057DC0(temp_fa0_131);
                                        if (temp_fv0_42 < temp_fv0_43) {
                                            temp_fs4_40 = D_80072C20;
                                            var_fs3_21 = D_80072C28;
                                            var_fs2_41 = (temp_fv0_43 * temp_fs4_40) + (temp_fv0_42 * var_fs3_21);
                                            if (!(temp_fs5_22 < var_fs2_41)) {
                                                temp_fa0_132 = M2C_FIELD(temp_s1_18, f64 *, 0xB8) - M2C_FIELD(temp_s0_18, f64 *, 0xA0);
                                                sp30[1] = temp_fa0_132;
                                                var_fv0_22 = func_80057DC0(temp_fa0_132);
                                                if (!(var_fv0_22 <= temp_fv0_43)) {
                                                    var_fv1_21 = (var_fv0_22 * temp_fs4_40) - (temp_fv0_43 * D_80072C30);
                                                    goto block_233;
                                                }
                                                goto block_231;
                                                goto block_234;
                                            }
                                        } else {
                                            temp_fs4_41 = D_80072C38;
                                            var_fs3_21 = D_80072C40;
                                            var_fs2_41 = (temp_fv0_42 * temp_fs4_41) + (temp_fv0_43 * var_fs3_21);
                                            if (!(temp_fs5_22 < var_fs2_41)) {
                                                temp_fa0_133 = M2C_FIELD(temp_s1_18, f64 *, 0xB8) - M2C_FIELD(temp_s0_18, f64 *, 0xA0);
                                                sp30[1] = temp_fa0_133;
                                                var_fv0_22 = func_80057DC0(temp_fa0_133);
                                                if (var_fv0_22 <= temp_fv0_42) {
block_231:
                                                    var_fs2_42 = var_fs2_41 + (var_fv0_22 * var_fs3_21);
                                                    var_fs2f_21 = 0.0;
                                                } else {
                                                    var_fv1_21 = (var_fv0_22 * temp_fs4_41) - (temp_fv0_42 * D_80072C48);
block_233:
                                                    var_fs2_42 = var_fs2_41 + var_fv1_21;
                                                    var_fs2f_21 = 0.0;
                                                }
block_234:
                                                if (var_fs2_42 <= D_80072C50) {
                                                    temp_ft0_39 = sp30[0] * D_80072C58;
                                                    temp_ft1_39 = sp30[1] * D_80072C58;
                                                    temp_fv1_31 = sp30[2] * D_80072C58;
                                                    temp_ft2_31 = sp30[0] * D_80072C60;
                                                    temp_ft3_23 = sp30[1] * D_80072C60;
                                                    temp_fa0_134 = sp30[2] * D_80072C60;
                                                    temp_v0_31 = (var_s2 * 0xC8) + &D_8007C4F0;
                                                    sp48[0] = temp_ft0_39;
                                                    sp48[1] = temp_ft1_39;
                                                    sp48[2] = temp_fv1_31;
                                                    temp_ft0_40 = temp_ft0_39 + M2C_FIELD(temp_v0_31, f64 *, 0x98);
                                                    sp48[0] = temp_ft0_40;
                                                    temp_ft1_40 = temp_ft1_39 + M2C_FIELD(temp_v0_31, f64 *, 0xA0);
                                                    sp48[1] = temp_ft1_40;
                                                    temp_fv1_32 = temp_fv1_31 + M2C_FIELD(temp_v0_31, f64 *, 0xA8);
                                                    sp48[2] = temp_fv1_32;
                                                    sp48[0] = temp_ft0_40 - M2C_FIELD(temp_v0_31, f64 *, 0);
                                                    sp48[1] = temp_ft1_40 - M2C_FIELD(temp_v0_31, f64 *, 8);
                                                    temp_v0_32 = (var_s3 * 0xC8) + &D_8007C4F0;
                                                    sp60[0] = temp_ft2_31;
                                                    sp60[1] = temp_ft3_23;
                                                    sp60[2] = temp_fa0_134;
                                                    sp48[2] = temp_fv1_32 - M2C_FIELD(temp_v0_31, f64 *, 0x10);
                                                    temp_ft2_32 = temp_ft2_31 + M2C_FIELD(temp_v0_32, f64 *, 0xB0);
                                                    sp60[0] = temp_ft2_32;
                                                    temp_ft3_24 = temp_ft3_23 + M2C_FIELD(temp_v0_32, f64 *, 0xB8);
                                                    sp60[1] = temp_ft3_24;
                                                    temp_fa0_135 = temp_fa0_134 + M2C_FIELD(temp_v0_32, f64 *, 0xC0);
                                                    sp60[2] = temp_fa0_135;
                                                    sp60[0] = temp_ft2_32 - M2C_FIELD(temp_v0_32, f64 *, 0);
                                                    sp60[1] = temp_ft3_24 - M2C_FIELD(temp_v0_32, f64 *, 8);
                                                    temp_fa0_136 = temp_fa0_135 - M2C_FIELD(temp_v0_32, f64 *, 0x10);
                                                    sp60[2] = temp_fa0_136;
                                                    func_8000DD04(temp_fa0_136, D_80072C50, var_s2, var_s3, var_fs2f_21, var_fs2_42, D_80072C50, sp30, sp48, sp60, &D_8007CF00, &D_8007CD00);
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (var_s4 != 1) {
                                if (var_s4 < 2) {
                                    if (var_s4 != 0) {

                                    } else {
                                        temp_s1_19 = (var_s3 * 0xC8) + &D_8007C4F0;
                                        temp_s0_19 = (var_s2 * 0xC8) + &D_8007C4F0;
                                        temp_fa0_137 = M2C_FIELD(temp_s1_19, f64 *, 0x80) - M2C_FIELD(temp_s0_19, f64 *, 0x80);
                                        sp30[0] = temp_fa0_137;
                                        temp_fv0_44 = func_80057DC0(temp_fa0_137);
                                        temp_fs5_23 = D_80072E48;
                                        if (!(temp_fs5_23 < temp_fv0_44)) {
                                            temp_fa0_138 = M2C_FIELD(temp_s1_19, f64 *, 0x90) - M2C_FIELD(temp_s0_19, f64 *, 0x90);
                                            sp30[2] = temp_fa0_138;
                                            temp_fv0_45 = func_80057DC0(temp_fa0_138);
                                            if (temp_fv0_44 < temp_fv0_45) {
                                                temp_fs4_42 = D_80072E50;
                                                var_fs3_22 = D_80072E58;
                                                var_fs2_43 = (temp_fv0_45 * temp_fs4_42) + (temp_fv0_44 * var_fs3_22);
                                                if (!(temp_fs5_23 < var_fs2_43)) {
                                                    temp_fa0_139 = M2C_FIELD(temp_s1_19, f64 *, 0x88) - M2C_FIELD(temp_s0_19, f64 *, 0x88);
                                                    sp30[1] = temp_fa0_139;
                                                    var_fv0_23 = func_80057DC0(temp_fa0_139);
                                                    if (!(var_fv0_23 <= temp_fv0_45)) {
                                                        var_fv1_22 = (var_fv0_23 * temp_fs4_42) - (temp_fv0_45 * D_80072E60);
                                                        goto block_329;
                                                    }
                                                    goto block_327;
                                                    goto block_330;
                                                }
                                            } else {
                                                temp_fs4_43 = D_80072E68;
                                                var_fs3_22 = D_80072E70;
                                                var_fs2_43 = (temp_fv0_44 * temp_fs4_43) + (temp_fv0_45 * var_fs3_22);
                                                if (!(temp_fs5_23 < var_fs2_43)) {
                                                    temp_fa0_140 = M2C_FIELD(temp_s1_19, f64 *, 0x88) - M2C_FIELD(temp_s0_19, f64 *, 0x88);
                                                    sp30[1] = temp_fa0_140;
                                                    var_fv0_23 = func_80057DC0(temp_fa0_140);
                                                    if (var_fv0_23 <= temp_fv0_44) {
block_327:
                                                        var_fs2_44 = var_fs2_43 + (var_fv0_23 * var_fs3_22);
                                                        var_fs2f_22 = 0.0;
                                                    } else {
                                                        var_fv1_22 = (var_fv0_23 * temp_fs4_43) - (temp_fv0_44 * D_80072E78);
block_329:
                                                        var_fs2_44 = var_fs2_43 + var_fv1_22;
                                                        var_fs2f_22 = 0.0;
                                                    }
block_330:
                                                    if (var_fs2_44 <= D_80072E80) {
                                                        temp_ft0_41 = sp30[0] * D_80072E88;
                                                        temp_ft1_41 = sp30[1] * D_80072E88;
                                                        temp_fv1_33 = sp30[2] * D_80072E88;
                                                        temp_ft2_33 = sp30[0] * D_80072E90;
                                                        temp_ft3_25 = sp30[1] * D_80072E90;
                                                        temp_fa0_141 = sp30[2] * D_80072E90;
                                                        temp_v0_33 = (var_s2 * 0xC8) + &D_8007C4F0;
                                                        sp48[0] = temp_ft0_41;
                                                        sp48[1] = temp_ft1_41;
                                                        sp48[2] = temp_fv1_33;
                                                        temp_ft0_42 = temp_ft0_41 + M2C_FIELD(temp_v0_33, f64 *, 0x80);
                                                        sp48[0] = temp_ft0_42;
                                                        temp_ft1_42 = temp_ft1_41 + M2C_FIELD(temp_v0_33, f64 *, 0x88);
                                                        sp48[1] = temp_ft1_42;
                                                        temp_fv1_34 = temp_fv1_33 + M2C_FIELD(temp_v0_33, f64 *, 0x90);
                                                        sp48[2] = temp_fv1_34;
                                                        sp48[0] = temp_ft0_42 - M2C_FIELD(temp_v0_33, f64 *, 0);
                                                        sp48[1] = temp_ft1_42 - M2C_FIELD(temp_v0_33, f64 *, 8);
                                                        temp_v0_34 = (var_s3 * 0xC8) + &D_8007C4F0;
                                                        sp60[0] = temp_ft2_33;
                                                        sp60[1] = temp_ft3_25;
                                                        sp60[2] = temp_fa0_141;
                                                        sp48[2] = temp_fv1_34 - M2C_FIELD(temp_v0_33, f64 *, 0x10);
                                                        temp_ft2_34 = temp_ft2_33 + M2C_FIELD(temp_v0_34, f64 *, 0x80);
                                                        sp60[0] = temp_ft2_34;
                                                        temp_ft3_26 = temp_ft3_25 + M2C_FIELD(temp_v0_34, f64 *, 0x88);
                                                        sp60[1] = temp_ft3_26;
                                                        temp_fa0_142 = temp_fa0_141 + M2C_FIELD(temp_v0_34, f64 *, 0x90);
                                                        sp60[2] = temp_fa0_142;
                                                        sp60[0] = temp_ft2_34 - M2C_FIELD(temp_v0_34, f64 *, 0);
                                                        sp60[1] = temp_ft3_26 - M2C_FIELD(temp_v0_34, f64 *, 8);
                                                        temp_fa0_143 = temp_fa0_142 - M2C_FIELD(temp_v0_34, f64 *, 0x10);
                                                        sp60[2] = temp_fa0_143;
                                                        func_8000DD04(temp_fa0_143, D_80072E80, var_s2, var_s3, var_fs2f_22, var_fs2_44, D_80072E80, sp30, sp48, sp60, &D_8007CD00, &D_8007CD00);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                } else if (var_s4 != 2) {
                                    if (var_s4 != 3) {

                                    } else {
                                        temp_s1_20 = (var_s3 * 0xC8) + &D_8007C4F0;
                                        temp_s0_20 = (var_s2 * 0xC8) + &D_8007C4F0;
                                        temp_fa0_144 = M2C_FIELD(temp_s1_20, f64 *, 0xB0) - M2C_FIELD(temp_s0_20, f64 *, 0xB0);
                                        sp30[0] = temp_fa0_144;
                                        temp_fv0_46 = func_80057DC0(temp_fa0_144);
                                        temp_fs5_24 = D_80072F38;
                                        if (!(temp_fs5_24 < temp_fv0_46)) {
                                            temp_fa0_145 = M2C_FIELD(temp_s1_20, f64 *, 0xC0) - M2C_FIELD(temp_s0_20, f64 *, 0xC0);
                                            sp30[2] = temp_fa0_145;
                                            temp_fv0_47 = func_80057DC0(temp_fa0_145);
                                            if (temp_fv0_46 < temp_fv0_47) {
                                                temp_fs4_44 = D_80072F40;
                                                var_fs3_23 = D_80072F48;
                                                var_fs2_45 = (temp_fv0_47 * temp_fs4_44) + (temp_fv0_46 * var_fs3_23);
                                                if (!(temp_fs5_24 < var_fs2_45)) {
                                                    temp_fa0_146 = M2C_FIELD(temp_s1_20, f64 *, 0xB8) - M2C_FIELD(temp_s0_20, f64 *, 0xB8);
                                                    sp30[1] = temp_fa0_146;
                                                    var_fv0_24 = func_80057DC0(temp_fa0_146);
                                                    if (!(var_fv0_24 <= temp_fv0_47)) {
                                                        var_fv1_23 = (var_fv0_24 * temp_fs4_44) - (temp_fv0_47 * D_80072F50);
                                                        goto block_365;
                                                    }
                                                    goto block_363;
                                                    goto block_366;
                                                }
                                            } else {
                                                temp_fs4_45 = D_80072F58;
                                                var_fs3_23 = D_80072F60;
                                                var_fs2_45 = (temp_fv0_46 * temp_fs4_45) + (temp_fv0_47 * var_fs3_23);
                                                if (!(temp_fs5_24 < var_fs2_45)) {
                                                    temp_fa0_147 = M2C_FIELD(temp_s1_20, f64 *, 0xB8) - M2C_FIELD(temp_s0_20, f64 *, 0xB8);
                                                    sp30[1] = temp_fa0_147;
                                                    var_fv0_24 = func_80057DC0(temp_fa0_147);
                                                    if (var_fv0_24 <= temp_fv0_46) {
block_363:
                                                        var_fs2_46 = var_fs2_45 + (var_fv0_24 * var_fs3_23);
                                                        var_fs2f_23 = 0.0;
                                                    } else {
                                                        var_fv1_23 = (var_fv0_24 * temp_fs4_45) - (temp_fv0_46 * D_80072F68);
block_365:
                                                        var_fs2_46 = var_fs2_45 + var_fv1_23;
                                                        var_fs2f_23 = 0.0;
                                                    }
block_366:
                                                    var_fa1 = D_80072F70;
                                                    if (var_fs2_46 <= var_fa1) {
                                                        temp_ft0_43 = sp30[0] * D_80072F78;
                                                        temp_ft1_43 = sp30[1] * D_80072F78;
                                                        temp_fv1_35 = sp30[2] * D_80072F78;
                                                        var_ft2 = sp30[0] * D_80072F80;
                                                        var_ft3 = sp30[1] * D_80072F80;
                                                        var_fa0 = sp30[2] * D_80072F80;
                                                        var_v0 = (var_s2 * 0xC8) + &D_8007C4F0;
                                                        sp48[0] = temp_ft0_43;
                                                        sp48[1] = temp_ft1_43;
                                                        sp48[2] = temp_fv1_35;
                                                        var_ft0 = temp_ft0_43 + M2C_FIELD(var_v0, f64 *, 0xB0);
                                                        sp48[0] = var_ft0;
                                                        var_ft1 = temp_ft1_43 + M2C_FIELD(var_v0, f64 *, 0xB8);
                                                        sp48[1] = var_ft1;
                                                        var_fv1_24 = temp_fv1_35 + M2C_FIELD(var_v0, f64 *, 0xC0);
                                                        goto block_368;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    temp_s1_21 = (var_s3 * 0xC8) + &D_8007C4F0;
                                    temp_s0_21 = (var_s2 * 0xC8) + &D_8007C4F0;
                                    temp_fa0_148 = M2C_FIELD(temp_s1_21, f64 *, 0xB0) - M2C_FIELD(temp_s0_21, f64 *, 0x80);
                                    sp30[0] = temp_fa0_148;
                                    temp_fv0_48 = func_80057DC0(temp_fa0_148);
                                    temp_fs5_25 = D_80072EE8;
                                    if (!(temp_fs5_25 < temp_fv0_48)) {
                                        temp_fa0_149 = M2C_FIELD(temp_s1_21, f64 *, 0xC0) - M2C_FIELD(temp_s0_21, f64 *, 0x90);
                                        sp30[2] = temp_fa0_149;
                                        temp_fv0_49 = func_80057DC0(temp_fa0_149);
                                        if (temp_fv0_48 < temp_fv0_49) {
                                            temp_fs4_46 = D_80072EF0;
                                            var_fs3_24 = D_80072EF8;
                                            var_fs2_47 = (temp_fv0_49 * temp_fs4_46) + (temp_fv0_48 * var_fs3_24);
                                            if (!(temp_fs5_25 < var_fs2_47)) {
                                                temp_fa0_150 = M2C_FIELD(temp_s1_21, f64 *, 0xB8) - M2C_FIELD(temp_s0_21, f64 *, 0x88);
                                                sp30[1] = temp_fa0_150;
                                                var_fv0_25 = func_80057DC0(temp_fa0_150);
                                                if (!(var_fv0_25 <= temp_fv0_49)) {
                                                    var_fv1_25 = (var_fv0_25 * temp_fs4_46) - (temp_fv0_49 * D_80072F00);
                                                    goto block_353;
                                                }
                                                goto block_351;
                                                goto block_354;
                                            }
                                        } else {
                                            temp_fs4_47 = D_80072F08;
                                            var_fs3_24 = D_80072F10;
                                            var_fs2_47 = (temp_fv0_48 * temp_fs4_47) + (temp_fv0_49 * var_fs3_24);
                                            if (!(temp_fs5_25 < var_fs2_47)) {
                                                temp_fa0_151 = M2C_FIELD(temp_s1_21, f64 *, 0xB8) - M2C_FIELD(temp_s0_21, f64 *, 0x88);
                                                sp30[1] = temp_fa0_151;
                                                var_fv0_25 = func_80057DC0(temp_fa0_151);
                                                if (var_fv0_25 <= temp_fv0_48) {
block_351:
                                                    var_fs2_46 = var_fs2_47 + (var_fv0_25 * var_fs3_24);
                                                    var_fs2f_23 = 0.0;
                                                } else {
                                                    var_fv1_25 = (var_fv0_25 * temp_fs4_47) - (temp_fv0_48 * D_80072F18);
block_353:
                                                    var_fs2_46 = var_fs2_47 + var_fv1_25;
                                                    var_fs2f_23 = 0.0;
                                                }
block_354:
                                                var_fa1 = D_80072F20;
                                                if (var_fs2_46 <= var_fa1) {
                                                    temp_ft0_44 = sp30[0] * D_80072F28;
                                                    temp_ft1_44 = sp30[1] * D_80072F28;
                                                    temp_fv1_36 = sp30[2] * D_80072F28;
                                                    var_ft2 = sp30[0] * D_80072F30;
                                                    var_ft3 = sp30[1] * D_80072F30;
                                                    var_fa0 = sp30[2] * D_80072F30;
                                                    var_v0 = (var_s2 * 0xC8) + &D_8007C4F0;
                                                    sp48[0] = temp_ft0_44;
                                                    sp48[1] = temp_ft1_44;
                                                    sp48[2] = temp_fv1_36;
                                                    var_ft0 = temp_ft0_44 + M2C_FIELD(var_v0, f64 *, 0x80);
                                                    sp48[0] = var_ft0;
                                                    var_ft1 = temp_ft1_44 + M2C_FIELD(var_v0, f64 *, 0x88);
                                                    sp48[1] = var_ft1;
                                                    var_fv1_24 = temp_fv1_36 + M2C_FIELD(var_v0, f64 *, 0x90);
block_368:
                                                    sp48[2] = var_fv1_24;
                                                    sp48[0] = var_ft0 - M2C_FIELD(var_v0, f64 *, 0);
                                                    sp48[1] = var_ft1 - M2C_FIELD(var_v0, f64 *, 8);
                                                    temp_v0_35 = (var_s3 * 0xC8) + &D_8007C4F0;
                                                    sp60[0] = var_ft2;
                                                    sp60[1] = var_ft3;
                                                    sp60[2] = var_fa0;
                                                    sp48[2] = var_fv1_24 - M2C_FIELD(var_v0, f64 *, 0x10);
                                                    temp_ft2_35 = var_ft2 + M2C_FIELD(temp_v0_35, f64 *, 0xB0);
                                                    sp60[0] = temp_ft2_35;
                                                    temp_ft3_27 = var_ft3 + M2C_FIELD(temp_v0_35, f64 *, 0xB8);
                                                    sp60[1] = temp_ft3_27;
                                                    temp_fa0_152 = var_fa0 + M2C_FIELD(temp_v0_35, f64 *, 0xC0);
                                                    sp60[2] = temp_fa0_152;
                                                    sp60[0] = temp_ft2_35 - M2C_FIELD(temp_v0_35, f64 *, 0);
                                                    sp60[1] = temp_ft3_27 - M2C_FIELD(temp_v0_35, f64 *, 8);
                                                    temp_fa0_153 = temp_fa0_152 - M2C_FIELD(temp_v0_35, f64 *, 0x10);
                                                    sp60[2] = temp_fa0_153;
                                                    func_8000DD04(temp_fa0_153, var_fa1, var_s2, var_s3, var_fs2f_23, var_fs2_46, var_fa1, sp30, sp48, sp60, &D_8007CD00, &D_8007CD00);
                                                }
                                            }
                                        }
                                    }
                                }
                            } else {
                                temp_s1_22 = (var_s3 * 0xC8) + &D_8007C4F0;
                                temp_s0_22 = (var_s2 * 0xC8) + &D_8007C4F0;
                                temp_fa0_154 = M2C_FIELD(temp_s1_22, f64 *, 0x80) - M2C_FIELD(temp_s0_22, f64 *, 0xB0);
                                sp30[0] = temp_fa0_154;
                                temp_fv0_50 = func_80057DC0(temp_fa0_154);
                                temp_fs5_26 = D_80072E98;
                                if (!(temp_fs5_26 < temp_fv0_50)) {
                                    temp_fa0_155 = M2C_FIELD(temp_s1_22, f64 *, 0x90) - M2C_FIELD(temp_s0_22, f64 *, 0xC0);
                                    sp30[2] = temp_fa0_155;
                                    temp_fv0_51 = func_80057DC0(temp_fa0_155);
                                    if (temp_fv0_50 < temp_fv0_51) {
                                        temp_fs4_48 = D_80072EA0;
                                        var_fs3_25 = D_80072EA8;
                                        var_fs2_48 = (temp_fv0_51 * temp_fs4_48) + (temp_fv0_50 * var_fs3_25);
                                        if (!(temp_fs5_26 < var_fs2_48)) {
                                            temp_fa0_156 = M2C_FIELD(temp_s1_22, f64 *, 0x88) - M2C_FIELD(temp_s0_22, f64 *, 0xB8);
                                            sp30[1] = temp_fa0_156;
                                            var_fv0_26 = func_80057DC0(temp_fa0_156);
                                            if (!(var_fv0_26 <= temp_fv0_51)) {
                                                var_fv1_26 = (var_fv0_26 * temp_fs4_48) - (temp_fv0_51 * D_80072EB0);
                                                goto block_341;
                                            }
                                            goto block_339;
                                            goto block_342;
                                        }
                                    } else {
                                        temp_fs4_49 = D_80072EB8;
                                        var_fs3_25 = D_80072EC0;
                                        var_fs2_48 = (temp_fv0_50 * temp_fs4_49) + (temp_fv0_51 * var_fs3_25);
                                        if (!(temp_fs5_26 < var_fs2_48)) {
                                            temp_fa0_157 = M2C_FIELD(temp_s1_22, f64 *, 0x88) - M2C_FIELD(temp_s0_22, f64 *, 0xB8);
                                            sp30[1] = temp_fa0_157;
                                            var_fv0_26 = func_80057DC0(temp_fa0_157);
                                            if (var_fv0_26 <= temp_fv0_50) {
block_339:
                                                var_fs2_49 = var_fs2_48 + (var_fv0_26 * var_fs3_25);
                                                var_fs2f_24 = 0.0;
                                            } else {
                                                var_fv1_26 = (var_fv0_26 * temp_fs4_49) - (temp_fv0_50 * D_80072EC8);
block_341:
                                                var_fs2_49 = var_fs2_48 + var_fv1_26;
                                                var_fs2f_24 = 0.0;
                                            }
block_342:
                                            if (var_fs2_49 <= D_80072ED0) {
                                                temp_ft0_45 = sp30[0] * D_80072ED8;
                                                temp_ft1_45 = sp30[1] * D_80072ED8;
                                                temp_fv1_37 = sp30[2] * D_80072ED8;
                                                temp_ft2_36 = sp30[0] * D_80072EE0;
                                                temp_ft3_28 = sp30[1] * D_80072EE0;
                                                temp_fa0_158 = sp30[2] * D_80072EE0;
                                                temp_v0_36 = (var_s2 * 0xC8) + &D_8007C4F0;
                                                sp48[0] = temp_ft0_45;
                                                sp48[1] = temp_ft1_45;
                                                sp48[2] = temp_fv1_37;
                                                temp_ft0_46 = temp_ft0_45 + M2C_FIELD(temp_v0_36, f64 *, 0xB0);
                                                sp48[0] = temp_ft0_46;
                                                temp_ft1_46 = temp_ft1_45 + M2C_FIELD(temp_v0_36, f64 *, 0xB8);
                                                sp48[1] = temp_ft1_46;
                                                temp_fv1_38 = temp_fv1_37 + M2C_FIELD(temp_v0_36, f64 *, 0xC0);
                                                sp48[2] = temp_fv1_38;
                                                sp48[0] = temp_ft0_46 - M2C_FIELD(temp_v0_36, f64 *, 0);
                                                sp48[1] = temp_ft1_46 - M2C_FIELD(temp_v0_36, f64 *, 8);
                                                temp_v0_37 = (var_s3 * 0xC8) + &D_8007C4F0;
                                                sp60[0] = temp_ft2_36;
                                                sp60[1] = temp_ft3_28;
                                                sp60[2] = temp_fa0_158;
                                                sp48[2] = temp_fv1_38 - M2C_FIELD(temp_v0_36, f64 *, 0x10);
                                                temp_ft2_37 = temp_ft2_36 + M2C_FIELD(temp_v0_37, f64 *, 0x80);
                                                sp60[0] = temp_ft2_37;
                                                temp_ft3_29 = temp_ft3_28 + M2C_FIELD(temp_v0_37, f64 *, 0x88);
                                                sp60[1] = temp_ft3_29;
                                                temp_fa0_159 = temp_fa0_158 + M2C_FIELD(temp_v0_37, f64 *, 0x90);
                                                sp60[2] = temp_fa0_159;
                                                sp60[0] = temp_ft2_37 - M2C_FIELD(temp_v0_37, f64 *, 0);
                                                sp60[1] = temp_ft3_29 - M2C_FIELD(temp_v0_37, f64 *, 8);
                                                temp_fa0_160 = temp_fa0_159 - M2C_FIELD(temp_v0_37, f64 *, 0x10);
                                                sp60[2] = temp_fa0_160;
                                                func_8000DD04(temp_fa0_160, D_80072ED0, var_s2, var_s3, var_fs2f_24, var_fs2_49, D_80072ED0, sp30, sp48, sp60, &D_8007CD00, &D_8007CD00);
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        if (var_s4 != 1) {
                            if (var_s4 >= 2) {
                                if (var_s4 != 2) {
                                    if (var_s4 != 3) {
                                        return;
                                    }
                                    temp_s1_23 = (var_s3 * 0xC8) + &D_8007C4F0;
                                    temp_s0_23 = (var_s2 * 0xC8) + &D_8007C4F0;
                                    temp_fa0_161 = M2C_FIELD(temp_s1_23, f64 *, 0x98) - M2C_FIELD(temp_s0_23, f64 *, 0x98);
                                    sp30[0] = temp_fa0_161;
                                    temp_fv0_52 = func_80057DC0(temp_fa0_161);
                                    temp_fs5_27 = D_80073028;
                                    if (!(temp_fs5_27 < temp_fv0_52)) {
                                        temp_fa0_162 = M2C_FIELD(temp_s1_23, f64 *, 0xA8) - M2C_FIELD(temp_s0_23, f64 *, 0xA8);
                                        sp30[2] = temp_fa0_162;
                                        temp_fv0_53 = func_80057DC0(temp_fa0_162);
                                        if (temp_fv0_52 < temp_fv0_53) {
                                            temp_fs4_50 = D_80073030;
                                            var_fs3_26 = D_80073038;
                                            var_fs2_50 = (temp_fv0_53 * temp_fs4_50) + (temp_fv0_52 * var_fs3_26);
                                            if (!(temp_fs5_27 < var_fs2_50)) {
                                                temp_fa0_163 = M2C_FIELD(temp_s1_23, f64 *, 0xA0) - M2C_FIELD(temp_s0_23, f64 *, 0xA0);
                                                sp30[1] = temp_fa0_163;
                                                var_fv0_27 = func_80057DC0(temp_fa0_163);
                                                if (!(var_fv0_27 <= temp_fv0_53)) {
                                                    var_fv1_27 = (var_fv0_27 * temp_fs4_50) - (temp_fv0_53 * D_80073040);
                                                    goto block_408;
                                                }
                                                goto block_406;
                                                goto block_409;
                                            }
                                        } else {
                                            temp_fs4_51 = D_80073048;
                                            var_fs3_26 = D_80073050;
                                            var_fs2_50 = (temp_fv0_52 * temp_fs4_51) + (temp_fv0_53 * var_fs3_26);
                                            if (!(temp_fs5_27 < var_fs2_50)) {
                                                temp_fa0_164 = M2C_FIELD(temp_s1_23, f64 *, 0xA0) - M2C_FIELD(temp_s0_23, f64 *, 0xA0);
                                                sp30[1] = temp_fa0_164;
                                                var_fv0_27 = func_80057DC0(temp_fa0_164);
                                                if (var_fv0_27 <= temp_fv0_52) {
block_406:
                                                    var_fs2_51 = var_fs2_50 + (var_fv0_27 * var_fs3_26);
                                                    var_fs2f_25 = 0.0;
                                                } else {
                                                    var_fv1_27 = (var_fv0_27 * temp_fs4_51) - (temp_fv0_52 * D_80073058);
block_408:
                                                    var_fs2_51 = var_fs2_50 + var_fv1_27;
                                                    var_fs2f_25 = 0.0;
                                                }
block_409:
                                                if (var_fs2_51 <= D_80073060) {
                                                    temp_ft0_47 = sp30[0] * D_80073068;
                                                    temp_ft1_47 = sp30[1] * D_80073068;
                                                    temp_fv1_39 = sp30[2] * D_80073068;
                                                    temp_ft2_38 = sp30[0] * D_80073070;
                                                    temp_ft3_30 = sp30[1] * D_80073070;
                                                    temp_fa0_165 = sp30[2] * D_80073070;
                                                    temp_v0_38 = (var_s2 * 0xC8) + &D_8007C4F0;
                                                    sp48[0] = temp_ft0_47;
                                                    sp48[1] = temp_ft1_47;
                                                    sp48[2] = temp_fv1_39;
                                                    temp_ft0_48 = temp_ft0_47 + M2C_FIELD(temp_v0_38, f64 *, 0x98);
                                                    sp48[0] = temp_ft0_48;
                                                    temp_ft1_48 = temp_ft1_47 + M2C_FIELD(temp_v0_38, f64 *, 0xA0);
                                                    sp48[1] = temp_ft1_48;
                                                    temp_fv1_40 = temp_fv1_39 + M2C_FIELD(temp_v0_38, f64 *, 0xA8);
                                                    sp48[2] = temp_fv1_40;
                                                    sp48[0] = temp_ft0_48 - M2C_FIELD(temp_v0_38, f64 *, 0);
                                                    sp48[1] = temp_ft1_48 - M2C_FIELD(temp_v0_38, f64 *, 8);
                                                    temp_v0_39 = (var_s3 * 0xC8) + &D_8007C4F0;
                                                    sp60[0] = temp_ft2_38;
                                                    sp60[1] = temp_ft3_30;
                                                    sp60[2] = temp_fa0_165;
                                                    sp48[2] = temp_fv1_40 - M2C_FIELD(temp_v0_38, f64 *, 0x10);
                                                    temp_ft2_39 = temp_ft2_38 + M2C_FIELD(temp_v0_39, f64 *, 0x98);
                                                    sp60[0] = temp_ft2_39;
                                                    temp_ft3_31 = temp_ft3_30 + M2C_FIELD(temp_v0_39, f64 *, 0xA0);
                                                    sp60[1] = temp_ft3_31;
                                                    temp_fa0_166 = temp_fa0_165 + M2C_FIELD(temp_v0_39, f64 *, 0xA8);
                                                    sp60[2] = temp_fa0_166;
                                                    sp60[0] = temp_ft2_39 - M2C_FIELD(temp_v0_39, f64 *, 0);
                                                    sp60[1] = temp_ft3_31 - M2C_FIELD(temp_v0_39, f64 *, 8);
                                                    temp_fa0_167 = temp_fa0_166 - M2C_FIELD(temp_v0_39, f64 *, 0x10);
                                                    sp60[2] = temp_fa0_167;
                                                    func_8000DD04(temp_fa0_167, D_80073060, var_s2, var_s3, var_fs2f_25, var_fs2_51, D_80073060, sp30, sp48, sp60, &D_8007CF00, &D_8007CF00);
                                                }
                                            }
                                        }
                                    }
                                    temp_s1_24 = (var_s3 * 0xC8) + &D_8007C4F0;
                                    temp_s0_24 = (var_s2 * 0xC8) + &D_8007C4F0;
                                    temp_fa0_168 = M2C_FIELD(temp_s1_24, f64 *, 0xB0) - M2C_FIELD(temp_s0_24, f64 *, 0x98);
                                    sp30[0] = temp_fa0_168;
                                    temp_fv0_54 = func_80057DC0(temp_fa0_168);
                                    temp_fs5_28 = D_80073078;
                                    if (!(temp_fs5_28 < temp_fv0_54)) {
                                        temp_fa0_169 = M2C_FIELD(temp_s1_24, f64 *, 0xC0) - M2C_FIELD(temp_s0_24, f64 *, 0xA8);
                                        sp30[2] = temp_fa0_169;
                                        temp_fv0_55 = func_80057DC0(temp_fa0_169);
                                        if (temp_fv0_54 < temp_fv0_55) {
                                            temp_fs4_52 = D_80073080;
                                            var_fs3_27 = D_80073088;
                                            var_fs2_52 = (temp_fv0_55 * temp_fs4_52) + (temp_fv0_54 * var_fs3_27);
                                            if (!(temp_fs5_28 < var_fs2_52)) {
                                                temp_fa0_170 = M2C_FIELD(temp_s1_24, f64 *, 0xB8) - M2C_FIELD(temp_s0_24, f64 *, 0xA0);
                                                sp30[1] = temp_fa0_170;
                                                var_fv0_28 = func_80057DC0(temp_fa0_170);
                                                if (!(var_fv0_28 <= temp_fv0_55)) {
                                                    var_fv1_28 = (var_fv0_28 * temp_fs4_52) - (temp_fv0_55 * D_80073090);
                                                    goto block_421;
                                                }
                                                goto block_419;
                                                goto block_422;
                                            }
                                        } else {
                                            temp_fs4_53 = D_80073098;
                                            var_fs3_27 = D_800730A0;
                                            var_fs2_52 = (temp_fv0_54 * temp_fs4_53) + (temp_fv0_55 * var_fs3_27);
                                            if (!(temp_fs5_28 < var_fs2_52)) {
                                                temp_fa0_171 = M2C_FIELD(temp_s1_24, f64 *, 0xB8) - M2C_FIELD(temp_s0_24, f64 *, 0xA0);
                                                sp30[1] = temp_fa0_171;
                                                var_fv0_28 = func_80057DC0(temp_fa0_171);
                                                if (var_fv0_28 <= temp_fv0_54) {
block_419:
                                                    var_fs2_53 = var_fs2_52 + (var_fv0_28 * var_fs3_27);
                                                    var_fs2f_26 = 0.0;
                                                } else {
                                                    var_fv1_28 = (var_fv0_28 * temp_fs4_53) - (temp_fv0_54 * D_800730A8);
block_421:
                                                    var_fs2_53 = var_fs2_52 + var_fv1_28;
                                                    var_fs2f_26 = 0.0;
                                                }
block_422:
                                                if (var_fs2_53 <= D_800730B0) {
                                                    temp_ft0_49 = sp30[0] * D_800730B8;
                                                    temp_ft1_49 = sp30[1] * D_800730B8;
                                                    temp_fv1_41 = sp30[2] * D_800730B8;
                                                    temp_ft2_40 = sp30[0] * D_800730C0;
                                                    temp_ft3_32 = sp30[1] * D_800730C0;
                                                    temp_fa0_172 = sp30[2] * D_800730C0;
                                                    temp_v0_40 = (var_s2 * 0xC8) + &D_8007C4F0;
                                                    sp48[0] = temp_ft0_49;
                                                    sp48[1] = temp_ft1_49;
                                                    sp48[2] = temp_fv1_41;
                                                    temp_ft0_50 = temp_ft0_49 + M2C_FIELD(temp_v0_40, f64 *, 0x98);
                                                    sp48[0] = temp_ft0_50;
                                                    temp_ft1_50 = temp_ft1_49 + M2C_FIELD(temp_v0_40, f64 *, 0xA0);
                                                    sp48[1] = temp_ft1_50;
                                                    temp_fv1_42 = temp_fv1_41 + M2C_FIELD(temp_v0_40, f64 *, 0xA8);
                                                    sp48[2] = temp_fv1_42;
                                                    sp48[0] = temp_ft0_50 - M2C_FIELD(temp_v0_40, f64 *, 0);
                                                    sp48[1] = temp_ft1_50 - M2C_FIELD(temp_v0_40, f64 *, 8);
                                                    temp_v0_41 = (var_s3 * 0xC8) + &D_8007C4F0;
                                                    sp60[0] = temp_ft2_40;
                                                    sp60[1] = temp_ft3_32;
                                                    sp60[2] = temp_fa0_172;
                                                    sp48[2] = temp_fv1_42 - M2C_FIELD(temp_v0_40, f64 *, 0x10);
                                                    temp_ft2_41 = temp_ft2_40 + M2C_FIELD(temp_v0_41, f64 *, 0xB0);
                                                    sp60[0] = temp_ft2_41;
                                                    temp_ft3_33 = temp_ft3_32 + M2C_FIELD(temp_v0_41, f64 *, 0xB8);
                                                    sp60[1] = temp_ft3_33;
                                                    temp_fa0_173 = temp_fa0_172 + M2C_FIELD(temp_v0_41, f64 *, 0xC0);
                                                    sp60[2] = temp_fa0_173;
                                                    sp60[0] = temp_ft2_41 - M2C_FIELD(temp_v0_41, f64 *, 0);
                                                    sp60[1] = temp_ft3_33 - M2C_FIELD(temp_v0_41, f64 *, 8);
                                                    temp_fa0_174 = temp_fa0_173 - M2C_FIELD(temp_v0_41, f64 *, 0x10);
                                                    sp60[2] = temp_fa0_174;
                                                    func_8000DD04(temp_fa0_174, D_800730B0, var_s2, var_s3, var_fs2f_26, var_fs2_53, D_800730B0, sp30, sp48, sp60, &D_8007CF00, &D_8007CD00);
                                                }
                                            }
                                        }
                                    }
                                    temp_s1_25 = (var_s3 * 0xC8) + &D_8007C4F0;
                                    temp_s0_25 = (var_s2 * 0xC8) + &D_8007C4F0;
                                    temp_fa0_175 = M2C_FIELD(temp_s1_25, f64 *, 0x98) - M2C_FIELD(temp_s0_25, f64 *, 0xB0);
                                    sp30[0] = temp_fa0_175;
                                    temp_fv0_56 = func_80057DC0(temp_fa0_175);
                                    temp_fs5_29 = D_800730C8;
                                    if (!(temp_fs5_29 < temp_fv0_56)) {
                                        temp_fa0_176 = M2C_FIELD(temp_s1_25, f64 *, 0xA8) - M2C_FIELD(temp_s0_25, f64 *, 0xC0);
                                        sp30[2] = temp_fa0_176;
                                        temp_fv0_57 = func_80057DC0(temp_fa0_176);
                                        if (temp_fv0_56 < temp_fv0_57) {
                                            temp_fs4_54 = D_800730D0;
                                            var_fs3_28 = D_800730D8;
                                            var_fs2_54 = (temp_fv0_57 * temp_fs4_54) + (temp_fv0_56 * var_fs3_28);
                                            if (!(temp_fs5_29 < var_fs2_54)) {
                                                temp_fa0_177 = M2C_FIELD(temp_s1_25, f64 *, 0xA0) - M2C_FIELD(temp_s0_25, f64 *, 0xB8);
                                                sp30[1] = temp_fa0_177;
                                                var_fv0_29 = func_80057DC0(temp_fa0_177);
                                                if (!(var_fv0_29 <= temp_fv0_57)) {
                                                    var_fv1_29 = (var_fv0_29 * temp_fs4_54) - (temp_fv0_57 * D_800730E0);
                                                    goto block_434;
                                                }
                                                goto block_432;
                                                goto block_435;
                                            }
                                        } else {
                                            temp_fs4_55 = D_800730E8;
                                            var_fs3_28 = D_800730F0;
                                            var_fs2_54 = (temp_fv0_56 * temp_fs4_55) + (temp_fv0_57 * var_fs3_28);
                                            if (!(temp_fs5_29 < var_fs2_54)) {
                                                temp_fa0_178 = M2C_FIELD(temp_s1_25, f64 *, 0xA0) - M2C_FIELD(temp_s0_25, f64 *, 0xB8);
                                                sp30[1] = temp_fa0_178;
                                                var_fv0_29 = func_80057DC0(temp_fa0_178);
                                                if (var_fv0_29 <= temp_fv0_56) {
block_432:
                                                    var_fs2_55 = var_fs2_54 + (var_fv0_29 * var_fs3_28);
                                                    var_fs2f_27 = 0.0;
                                                } else {
                                                    var_fv1_29 = (var_fv0_29 * temp_fs4_55) - (temp_fv0_56 * D_800730F8);
block_434:
                                                    var_fs2_55 = var_fs2_54 + var_fv1_29;
                                                    var_fs2f_27 = 0.0;
                                                }
block_435:
                                                if (var_fs2_55 <= D_80073100) {
                                                    temp_ft0_51 = sp30[0] * D_80073108;
                                                    temp_ft1_51 = sp30[1] * D_80073108;
                                                    temp_fv1_43 = sp30[2] * D_80073108;
                                                    temp_ft2_42 = sp30[0] * D_80073110;
                                                    temp_ft3_34 = sp30[1] * D_80073110;
                                                    temp_fa0_179 = sp30[2] * D_80073110;
                                                    temp_v0_42 = (var_s2 * 0xC8) + &D_8007C4F0;
                                                    sp48[0] = temp_ft0_51;
                                                    sp48[1] = temp_ft1_51;
                                                    sp48[2] = temp_fv1_43;
                                                    temp_ft0_52 = temp_ft0_51 + M2C_FIELD(temp_v0_42, f64 *, 0xB0);
                                                    sp48[0] = temp_ft0_52;
                                                    temp_ft1_52 = temp_ft1_51 + M2C_FIELD(temp_v0_42, f64 *, 0xB8);
                                                    sp48[1] = temp_ft1_52;
                                                    temp_fv1_44 = temp_fv1_43 + M2C_FIELD(temp_v0_42, f64 *, 0xC0);
                                                    sp48[2] = temp_fv1_44;
                                                    sp48[0] = temp_ft0_52 - M2C_FIELD(temp_v0_42, f64 *, 0);
                                                    sp48[1] = temp_ft1_52 - M2C_FIELD(temp_v0_42, f64 *, 8);
                                                    temp_v0_43 = (var_s3 * 0xC8) + &D_8007C4F0;
                                                    sp60[0] = temp_ft2_42;
                                                    sp60[1] = temp_ft3_34;
                                                    sp60[2] = temp_fa0_179;
                                                    sp48[2] = temp_fv1_44 - M2C_FIELD(temp_v0_42, f64 *, 0x10);
                                                    temp_ft2_43 = temp_ft2_42 + M2C_FIELD(temp_v0_43, f64 *, 0x98);
                                                    sp60[0] = temp_ft2_43;
                                                    temp_ft3_35 = temp_ft3_34 + M2C_FIELD(temp_v0_43, f64 *, 0xA0);
                                                    sp60[1] = temp_ft3_35;
                                                    temp_fa0_180 = temp_fa0_179 + M2C_FIELD(temp_v0_43, f64 *, 0xA8);
                                                    sp60[2] = temp_fa0_180;
                                                    sp60[0] = temp_ft2_43 - M2C_FIELD(temp_v0_43, f64 *, 0);
                                                    sp60[1] = temp_ft3_35 - M2C_FIELD(temp_v0_43, f64 *, 8);
                                                    temp_fa0_181 = temp_fa0_180 - M2C_FIELD(temp_v0_43, f64 *, 0x10);
                                                    sp60[2] = temp_fa0_181;
                                                    func_8000DD04(temp_fa0_181, D_80073100, var_s2, var_s3, var_fs2f_27, var_fs2_55, D_80073100, sp30, sp48, sp60, &D_8007CD00, &D_8007CF00);
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    temp_s1_26 = (var_s3 * 0xC8) + &D_8007C4F0;
                                    temp_s0_26 = (var_s2 * 0xC8) + &D_8007C4F0;
                                    temp_fa0_182 = M2C_FIELD(temp_s1_26, f64 *, 0x98) - M2C_FIELD(temp_s0_26, f64 *, 0x80);
                                    sp30[0] = temp_fa0_182;
                                    temp_fv0_58 = func_80057DC0(temp_fa0_182);
                                    temp_fs5_30 = D_80072FD8;
                                    if (!(temp_fs5_30 < temp_fv0_58)) {
                                        temp_fa0_183 = M2C_FIELD(temp_s1_26, f64 *, 0xA8) - M2C_FIELD(temp_s0_26, f64 *, 0x90);
                                        sp30[2] = temp_fa0_183;
                                        temp_fv0_59 = func_80057DC0(temp_fa0_183);
                                        if (temp_fv0_58 < temp_fv0_59) {
                                            temp_fs4_56 = D_80072FE0;
                                            var_fs3_29 = D_80072FE8;
                                            var_fs2_56 = (temp_fv0_59 * temp_fs4_56) + (temp_fv0_58 * var_fs3_29);
                                            if (!(temp_fs5_30 < var_fs2_56)) {
                                                temp_fa0_184 = M2C_FIELD(temp_s1_26, f64 *, 0xA0) - M2C_FIELD(temp_s0_26, f64 *, 0x88);
                                                sp30[1] = temp_fa0_184;
                                                var_fv0_30 = func_80057DC0(temp_fa0_184);
                                                if (!(var_fv0_30 <= temp_fv0_59)) {
                                                    var_fv1_30 = (var_fv0_30 * temp_fs4_56) - (temp_fv0_59 * D_80072FF0);
                                                    goto block_396;
                                                }
                                                goto block_394;
                                                goto block_397;
                                            }
                                        } else {
                                            temp_fs4_57 = D_80072FF8;
                                            var_fs3_29 = D_80073000;
                                            var_fs2_56 = (temp_fv0_58 * temp_fs4_57) + (temp_fv0_59 * var_fs3_29);
                                            if (!(temp_fs5_30 < var_fs2_56)) {
                                                temp_fa0_185 = M2C_FIELD(temp_s1_26, f64 *, 0xA0) - M2C_FIELD(temp_s0_26, f64 *, 0x88);
                                                sp30[1] = temp_fa0_185;
                                                var_fv0_30 = func_80057DC0(temp_fa0_185);
                                                if (var_fv0_30 <= temp_fv0_58) {
block_394:
                                                    var_fs2_57 = var_fs2_56 + (var_fv0_30 * var_fs3_29);
                                                    var_fs2f_28 = 0.0;
                                                } else {
                                                    var_fv1_30 = (var_fv0_30 * temp_fs4_57) - (temp_fv0_58 * D_80073008);
block_396:
                                                    var_fs2_57 = var_fs2_56 + var_fv1_30;
                                                    var_fs2f_28 = 0.0;
                                                }
block_397:
                                                if (var_fs2_57 <= D_80073010) {
                                                    temp_ft0_53 = sp30[0] * D_80073018;
                                                    temp_ft1_53 = sp30[1] * D_80073018;
                                                    temp_fv1_45 = sp30[2] * D_80073018;
                                                    temp_ft2_44 = sp30[0] * D_80073020;
                                                    temp_ft3_36 = sp30[1] * D_80073020;
                                                    temp_fa0_186 = sp30[2] * D_80073020;
                                                    temp_v0_44 = (var_s2 * 0xC8) + &D_8007C4F0;
                                                    sp48[0] = temp_ft0_53;
                                                    sp48[1] = temp_ft1_53;
                                                    sp48[2] = temp_fv1_45;
                                                    temp_ft0_54 = temp_ft0_53 + M2C_FIELD(temp_v0_44, f64 *, 0x80);
                                                    sp48[0] = temp_ft0_54;
                                                    temp_ft1_54 = temp_ft1_53 + M2C_FIELD(temp_v0_44, f64 *, 0x88);
                                                    sp48[1] = temp_ft1_54;
                                                    temp_fv1_46 = temp_fv1_45 + M2C_FIELD(temp_v0_44, f64 *, 0x90);
                                                    sp48[2] = temp_fv1_46;
                                                    sp48[0] = temp_ft0_54 - M2C_FIELD(temp_v0_44, f64 *, 0);
                                                    sp48[1] = temp_ft1_54 - M2C_FIELD(temp_v0_44, f64 *, 8);
                                                    temp_v0_45 = (var_s3 * 0xC8) + &D_8007C4F0;
                                                    sp60[0] = temp_ft2_44;
                                                    sp60[1] = temp_ft3_36;
                                                    sp60[2] = temp_fa0_186;
                                                    sp48[2] = temp_fv1_46 - M2C_FIELD(temp_v0_44, f64 *, 0x10);
                                                    temp_ft2_45 = temp_ft2_44 + M2C_FIELD(temp_v0_45, f64 *, 0x98);
                                                    sp60[0] = temp_ft2_45;
                                                    temp_ft3_37 = temp_ft3_36 + M2C_FIELD(temp_v0_45, f64 *, 0xA0);
                                                    sp60[1] = temp_ft3_37;
                                                    temp_fa0_187 = temp_fa0_186 + M2C_FIELD(temp_v0_45, f64 *, 0xA8);
                                                    sp60[2] = temp_fa0_187;
                                                    sp60[0] = temp_ft2_45 - M2C_FIELD(temp_v0_45, f64 *, 0);
                                                    sp60[1] = temp_ft3_37 - M2C_FIELD(temp_v0_45, f64 *, 8);
                                                    temp_fa0_188 = temp_fa0_187 - M2C_FIELD(temp_v0_45, f64 *, 0x10);
                                                    sp60[2] = temp_fa0_188;
                                                    func_8000DD04(temp_fa0_188, D_80073010, var_s2, var_s3, var_fs2f_28, var_fs2_57, D_80073010, sp30, sp48, sp60, &D_8007CD00, &D_8007CF00);
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        } else {
                            temp_s1_27 = (var_s3 * 0xC8) + &D_8007C4F0;
                            temp_s0_27 = (var_s2 * 0xC8) + &D_8007C4F0;
                            temp_fa0_189 = M2C_FIELD(temp_s1_27, f64 *, 0x80) - M2C_FIELD(temp_s0_27, f64 *, 0x98);
                            sp30[0] = temp_fa0_189;
                            temp_fv0_60 = func_80057DC0(temp_fa0_189);
                            temp_fs5_31 = D_80072F88;
                            if (!(temp_fs5_31 < temp_fv0_60)) {
                                temp_fa0_190 = M2C_FIELD(temp_s1_27, f64 *, 0x90) - M2C_FIELD(temp_s0_27, f64 *, 0xA8);
                                sp30[2] = temp_fa0_190;
                                temp_fv0_61 = func_80057DC0(temp_fa0_190);
                                if (temp_fv0_60 < temp_fv0_61) {
                                    temp_fs4_58 = D_80072F90;
                                    var_fs3_30 = D_80072F98;
                                    var_fs2_58 = (temp_fv0_61 * temp_fs4_58) + (temp_fv0_60 * var_fs3_30);
                                    if (!(temp_fs5_31 < var_fs2_58)) {
                                        temp_fa0_191 = M2C_FIELD(temp_s1_27, f64 *, 0x88) - M2C_FIELD(temp_s0_27, f64 *, 0xA0);
                                        sp30[1] = temp_fa0_191;
                                        var_fv0_31 = func_80057DC0(temp_fa0_191);
                                        if (!(var_fv0_31 <= temp_fv0_61)) {
                                            var_fv1_31 = (var_fv0_31 * temp_fs4_58) - (temp_fv0_61 * D_80072FA0);
                                            goto block_384;
                                        }
                                        goto block_382;
                                        goto block_385;
                                    }
                                } else {
                                    temp_fs4_59 = D_80072FA8;
                                    var_fs3_30 = D_80072FB0;
                                    var_fs2_58 = (temp_fv0_60 * temp_fs4_59) + (temp_fv0_61 * var_fs3_30);
                                    if (!(temp_fs5_31 < var_fs2_58)) {
                                        temp_fa0_192 = M2C_FIELD(temp_s1_27, f64 *, 0x88) - M2C_FIELD(temp_s0_27, f64 *, 0xA0);
                                        sp30[1] = temp_fa0_192;
                                        var_fv0_31 = func_80057DC0(temp_fa0_192);
                                        if (var_fv0_31 <= temp_fv0_60) {
block_382:
                                            var_fs2_59 = var_fs2_58 + (var_fv0_31 * var_fs3_30);
                                            var_fs2f_29 = 0.0;
                                        } else {
                                            var_fv1_31 = (var_fv0_31 * temp_fs4_59) - (temp_fv0_60 * D_80072FB8);
block_384:
                                            var_fs2_59 = var_fs2_58 + var_fv1_31;
                                            var_fs2f_29 = 0.0;
                                        }
block_385:
                                        if (var_fs2_59 <= D_80072FC0) {
                                            temp_ft0_55 = sp30[0] * D_80072FC8;
                                            temp_ft1_55 = sp30[1] * D_80072FC8;
                                            temp_fv1_47 = sp30[2] * D_80072FC8;
                                            temp_ft2_46 = sp30[0] * D_80072FD0;
                                            temp_ft3_38 = sp30[1] * D_80072FD0;
                                            temp_fa0_193 = sp30[2] * D_80072FD0;
                                            temp_v0_46 = (var_s2 * 0xC8) + &D_8007C4F0;
                                            sp48[0] = temp_ft0_55;
                                            sp48[1] = temp_ft1_55;
                                            sp48[2] = temp_fv1_47;
                                            temp_ft0_56 = temp_ft0_55 + M2C_FIELD(temp_v0_46, f64 *, 0x98);
                                            sp48[0] = temp_ft0_56;
                                            temp_ft1_56 = temp_ft1_55 + M2C_FIELD(temp_v0_46, f64 *, 0xA0);
                                            sp48[1] = temp_ft1_56;
                                            temp_fv1_48 = temp_fv1_47 + M2C_FIELD(temp_v0_46, f64 *, 0xA8);
                                            sp48[2] = temp_fv1_48;
                                            sp48[0] = temp_ft0_56 - M2C_FIELD(temp_v0_46, f64 *, 0);
                                            sp48[1] = temp_ft1_56 - M2C_FIELD(temp_v0_46, f64 *, 8);
                                            temp_v0_47 = (var_s3 * 0xC8) + &D_8007C4F0;
                                            sp60[0] = temp_ft2_46;
                                            sp60[1] = temp_ft3_38;
                                            sp60[2] = temp_fa0_193;
                                            sp48[2] = temp_fv1_48 - M2C_FIELD(temp_v0_46, f64 *, 0x10);
                                            temp_ft2_47 = temp_ft2_46 + M2C_FIELD(temp_v0_47, f64 *, 0x80);
                                            sp60[0] = temp_ft2_47;
                                            temp_ft3_39 = temp_ft3_38 + M2C_FIELD(temp_v0_47, f64 *, 0x88);
                                            sp60[1] = temp_ft3_39;
                                            temp_fa0_194 = temp_fa0_193 + M2C_FIELD(temp_v0_47, f64 *, 0x90);
                                            sp60[2] = temp_fa0_194;
                                            sp60[0] = temp_ft2_47 - M2C_FIELD(temp_v0_47, f64 *, 0);
                                            sp60[1] = temp_ft3_39 - M2C_FIELD(temp_v0_47, f64 *, 8);
                                            temp_fa0_195 = temp_fa0_194 - M2C_FIELD(temp_v0_47, f64 *, 0x10);
                                            sp60[2] = temp_fa0_195;
                                            func_8000DD04(temp_fa0_195, D_80072FC0, var_s2, var_s3, var_fs2f_29, var_fs2_59, D_80072FC0, sp30, sp48, sp60, &D_8007CF00, &D_8007CD00);
                                        }
                                    }
                                }
                            }
                        }
                    } else {
                        temp_s1_28 = (var_s3 * 0xC8) + &D_8007C4F0;
                        temp_s0_28 = (var_s2 * 0xC8) + &D_8007C4F0;
                        temp_fa0_196 = M2C_FIELD(temp_s1_28, f64 *, 0x98) - M2C_FIELD(temp_s0_28, f64 *, 0x98);
                        sp30[0] = temp_fa0_196;
                        temp_fv0_62 = func_80057DC0(temp_fa0_196);
                        temp_fs5_32 = D_80073118;
                        if (!(temp_fs5_32 < temp_fv0_62)) {
                            temp_fa0_197 = M2C_FIELD(temp_s1_28, f64 *, 0xA8) - M2C_FIELD(temp_s0_28, f64 *, 0xA8);
                            sp30[2] = temp_fa0_197;
                            temp_fv0_63 = func_80057DC0(temp_fa0_197);
                            if (temp_fv0_62 < temp_fv0_63) {
                                temp_fs4_60 = D_80073120;
                                var_fs3_31 = D_80073128;
                                var_fs2_60 = (temp_fv0_63 * temp_fs4_60) + (temp_fv0_62 * var_fs3_31);
                                if (!(temp_fs5_32 < var_fs2_60)) {
                                    temp_fa0_198 = M2C_FIELD(temp_s1_28, f64 *, 0xA0) - M2C_FIELD(temp_s0_28, f64 *, 0xA0);
                                    sp30[1] = temp_fa0_198;
                                    var_fv0_32 = func_80057DC0(temp_fa0_198);
                                    if (!(var_fv0_32 <= temp_fv0_63)) {
                                        var_fv1_32 = (var_fv0_32 * temp_fs4_60) - (temp_fv0_63 * D_80073130);
                                        goto block_446;
                                    }
                                    goto block_444;
                                    goto block_447;
                                }
                            } else {
                                temp_fs4_61 = D_80073138;
                                var_fs3_31 = D_80073140;
                                var_fs2_60 = (temp_fv0_62 * temp_fs4_61) + (temp_fv0_63 * var_fs3_31);
                                if (!(temp_fs5_32 < var_fs2_60)) {
                                    temp_fa0_199 = M2C_FIELD(temp_s1_28, f64 *, 0xA0) - M2C_FIELD(temp_s0_28, f64 *, 0xA0);
                                    sp30[1] = temp_fa0_199;
                                    var_fv0_32 = func_80057DC0(temp_fa0_199);
                                    if (var_fv0_32 <= temp_fv0_62) {
block_444:
                                        var_fs2_61 = var_fs2_60 + (var_fv0_32 * var_fs3_31);
                                        var_fs2f_30 = 0.0;
                                    } else {
                                        var_fv1_32 = (var_fv0_32 * temp_fs4_61) - (temp_fv0_62 * D_80073148);
block_446:
                                        var_fs2_61 = var_fs2_60 + var_fv1_32;
                                        var_fs2f_30 = 0.0;
                                    }
block_447:
                                    if (var_fs2_61 <= D_80073150) {
                                        temp_ft0_57 = sp30[0] * D_80073158;
                                        temp_ft1_57 = sp30[1] * D_80073158;
                                        temp_fv1_49 = sp30[2] * D_80073158;
                                        temp_ft2_48 = sp30[0] * D_80073160;
                                        temp_ft3_40 = sp30[1] * D_80073160;
                                        temp_fa0_200 = sp30[2] * D_80073160;
                                        temp_v0_48 = (var_s2 * 0xC8) + &D_8007C4F0;
                                        sp48[0] = temp_ft0_57;
                                        sp48[1] = temp_ft1_57;
                                        sp48[2] = temp_fv1_49;
                                        temp_ft0_58 = temp_ft0_57 + M2C_FIELD(temp_v0_48, f64 *, 0x98);
                                        sp48[0] = temp_ft0_58;
                                        temp_ft1_58 = temp_ft1_57 + M2C_FIELD(temp_v0_48, f64 *, 0xA0);
                                        sp48[1] = temp_ft1_58;
                                        temp_fv1_50 = temp_fv1_49 + M2C_FIELD(temp_v0_48, f64 *, 0xA8);
                                        sp48[2] = temp_fv1_50;
                                        sp48[0] = temp_ft0_58 - M2C_FIELD(temp_v0_48, f64 *, 0);
                                        sp48[1] = temp_ft1_58 - M2C_FIELD(temp_v0_48, f64 *, 8);
                                        temp_v0_49 = (var_s3 * 0xC8) + &D_8007C4F0;
                                        sp60[0] = temp_ft2_48;
                                        sp60[1] = temp_ft3_40;
                                        sp60[2] = temp_fa0_200;
                                        sp48[2] = temp_fv1_50 - M2C_FIELD(temp_v0_48, f64 *, 0x10);
                                        temp_ft2_49 = temp_ft2_48 + M2C_FIELD(temp_v0_49, f64 *, 0x98);
                                        sp60[0] = temp_ft2_49;
                                        temp_ft3_41 = temp_ft3_40 + M2C_FIELD(temp_v0_49, f64 *, 0xA0);
                                        sp60[1] = temp_ft3_41;
                                        temp_fa0_201 = temp_fa0_200 + M2C_FIELD(temp_v0_49, f64 *, 0xA8);
                                        sp60[2] = temp_fa0_201;
                                        sp60[0] = temp_ft2_49 - M2C_FIELD(temp_v0_49, f64 *, 0);
                                        sp60[1] = temp_ft3_41 - M2C_FIELD(temp_v0_49, f64 *, 8);
                                        temp_fa0_202 = temp_fa0_201 - M2C_FIELD(temp_v0_49, f64 *, 0x10);
                                        sp60[2] = temp_fa0_202;
                                        func_8000DD04(temp_fa0_202, D_80073150, var_s2, var_s3, var_fs2f_30, var_fs2_61, D_80073150, sp30, sp48, sp60, &D_8007CF00, &D_8007CF00);
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}
