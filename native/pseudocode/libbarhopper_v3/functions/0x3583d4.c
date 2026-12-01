// rea decompile_all
// name: FUN_003583d4
// address: 0x3583d4
// body: available
// range: 0x3583d4-0x358c17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003583d4(uint param_1,int param_2,int param_3,int param_4,long param_5,long param_6)

{
  int iVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  short sVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  short sVar16;
  short sVar17;
  short sVar18;
  short sVar19;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  short sVar24;
  short sVar25;
  short sVar26;
  short sVar27;
  short sVar28;
  short sVar29;
  short sVar30;
  short sVar31;
  short sVar32;
  short sVar33;
  short sVar34;
  short sVar35;
  short sVar36;
  short sVar37;
  short sVar38;
  short sVar39;
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  short sVar52;
  short sVar53;
  short sVar54;
  short sVar55;
  short sVar56;
  short sVar57;
  short sVar58;
  short sVar59;
  short sVar60;
  short sVar61;
  short sVar62;
  short sVar63;
  short sVar64;
  short sVar65;
  short sVar66;
  short sVar67;
  long lVar68;
  long lVar69;
  long lVar70;
  long lVar71;
  long lVar72;
  int iVar73;
  long lVar74;
  long lVar75;
  long lVar76;
  int iVar77;
  long lVar78;
  long lVar79;
  int iVar80;
  int iVar81;
  int iVar82;
  long lVar83;
  ulong uVar84;
  long lVar85;
  int iVar86;
  ulong uVar87;
  ulong uVar88;
  int iVar89;
  ulong uVar90;
  ulong uVar91;
  size_t __n;
  long lVar92;
  long lVar93;
  long lVar94;
  void *pvVar95;
  long lVar96;
  int iVar97;
  ulong uVar98;
  ulong uVar99;
  undefined1 uVar100;
  undefined1 uVar101;
  undefined1 uVar102;
  undefined1 uVar103;
  undefined1 uVar104;
  undefined1 uVar105;
  undefined1 uVar106;
  undefined1 uVar107;
  undefined1 uVar108;
  undefined1 uVar109;
  undefined1 uVar110;
  undefined1 uVar111;
  undefined1 uVar112;
  undefined1 uVar113;
  undefined1 uVar114;
  undefined1 uVar115;
  undefined1 uVar116;
  undefined1 uVar117;
  undefined1 uVar118;
  undefined1 uVar119;
  undefined1 uVar120;
  undefined1 uVar121;
  undefined1 uVar122;
  undefined1 uVar123;
  undefined1 uVar124;
  undefined1 uVar125;
  undefined1 uVar126;
  undefined1 uVar127;
  undefined1 uVar128;
  undefined1 uVar129;
  undefined1 uVar130;
  undefined1 uVar131;
  undefined1 uVar132;
  undefined1 uVar133;
  undefined1 uVar134;
  undefined1 uVar135;
  undefined1 uVar136;
  undefined1 uVar137;
  undefined1 uVar138;
  undefined1 uVar139;
  undefined1 uVar140;
  undefined1 uVar141;
  undefined1 uVar142;
  undefined1 uVar143;
  undefined1 uVar144;
  undefined1 uVar145;
  undefined1 uVar146;
  undefined1 uVar147;
  undefined1 uVar148;
  undefined1 uVar149;
  undefined1 uVar150;
  undefined1 uVar151;
  undefined1 uVar152;
  undefined1 uVar153;
  byte bVar154;
  byte bVar155;
  byte bVar156;
  undefined1 uVar157;
  byte bVar158;
  byte bVar159;
  undefined1 uVar160;
  byte bVar161;
  byte bVar162;
  undefined1 uVar163;
  ushort uVar164;
  short sVar165;
  short sVar166;
  ushort uVar167;
  short sVar168;
  short sVar169;
  ushort uVar170;
  short sVar171;
  short sVar172;
  ushort uVar173;
  short sVar174;
  short sVar175;
  short sVar176;
  short sVar177;
  short sVar180;
  short sVar181;
  short sVar182;
  short sVar183;
  undefined8 uVar178;
  short sVar184;
  short sVar185;
  short sVar186;
  short sVar187;
  short sVar188;
  short sVar189;
  short sVar190;
  short sVar191;
  short sVar192;
  undefined1 auVar179 [16];
  short sVar193;
  short sVar194;
  short sVar195;
  short sVar196;
  short sVar197;
  undefined1 uVar198;
  undefined1 uVar199;
  undefined1 uVar200;
  undefined1 uVar201;
  undefined1 uVar202;
  undefined1 uVar203;
  undefined1 uVar204;
  short sVar205;
  short sVar208;
  short sVar209;
  short sVar210;
  short sVar211;
  short sVar212;
  short sVar213;
  undefined1 auVar206 [16];
  undefined1 auVar207 [16];
  short sVar214;
  short sVar215;
  short sVar216;
  short sVar217;
  short sVar218;
  short sVar219;
  short sVar220;
  short sVar221;
  short sVar222;
  short sVar223;
  short sVar224;
  short sVar225;
  short sVar226;
  short sVar227;
  short sVar228;
  short sVar229;
  undefined8 uVar230;
  undefined8 uVar231;
  short sVar232;
  short sVar233;
  short sVar234;
  short sVar235;
  short sVar236;
  short sVar237;
  short sVar238;
  short sVar239;
  short sVar240;
  undefined8 uVar241;
  short sVar243;
  short sVar244;
  short sVar245;
  short sVar246;
  short sVar247;
  short sVar248;
  undefined1 auVar242 [16];
  short sVar249;
  undefined1 auVar250 [16];
  undefined1 auVar251 [16];
  undefined1 auVar252 [16];
  undefined1 auVar253 [16];
  short sVar254;
  short sVar255;
  short sVar256;
  short sVar257;
  short sVar258;
  short sVar259;
  short sVar260;
  short sVar261;
  short sVar262;
  short sVar263;
  short sVar267;
  short sVar268;
  short sVar269;
  short sVar270;
  short sVar271;
  short sVar272;
  short sVar273;
  short sVar274;
  short sVar275;
  short sVar276;
  short sVar277;
  short sVar278;
  short sVar279;
  short sVar280;
  undefined1 auVar264 [16];
  undefined1 auVar265 [16];
  undefined1 auVar266 [16];
  undefined1 auVar281 [16];
  undefined1 auVar282 [16];
  undefined1 auVar283 [16];
  
  if (0 < (int)param_1) {
    lVar93 = (long)param_4;
    uVar98 = (long)param_4 * (long)param_3;
    iVar3 = param_4 * 4;
    iVar4 = param_4 * 8;
    uVar6 = param_3 - 1;
    uVar99 = (ulong)uVar6;
    uVar87 = uVar98 & 0xffffffff;
    iVar97 = (int)uVar98;
    lVar85 = (long)iVar97;
    uVar91 = -(uVar87 >> 0x1f) & 0xfffffff000000000 | uVar87 << 4;
    __n = lVar85 * 8;
    lVar74 = (long)param_4;
    lVar78 = ((long)iVar97 + (long)iVar97 * 2) * 8;
    uVar90 = 0;
    iVar5 = iVar3 + iVar4 * uVar6;
    lVar96 = (long)(int)(lVar74 * 2);
    lVar94 = (long)(int)(lVar74 * 3);
    do {
      iVar81 = (int)uVar90 * param_2;
      lVar92 = param_5 + iVar81 * iVar97;
      pvVar95 = (void *)(param_6 + iVar81 * (int)__n * 8);
      if (0 < param_4) {
        lVar79 = 0;
        iVar80 = param_4 * 6;
        iVar81 = param_4 * 7;
        do {
          uVar230 = *(undefined8 *)(lVar92 + lVar79);
          uVar100 = (undefined1)((ulong)uVar230 >> 8);
          uVar101 = (undefined1)((ulong)uVar230 >> 0x10);
          uVar102 = (undefined1)((ulong)uVar230 >> 0x18);
          *(undefined8 *)((long)pvVar95 + lVar79) = uVar230;
          *(undefined8 *)((long)pvVar95 + lVar79 + lVar93) = uVar230;
          *(undefined8 *)((long)pvVar95 + lVar79 + lVar96) = uVar230;
          *(undefined8 *)((long)pvVar95 + lVar79 + lVar94) = uVar230;
          sVar16 = CONCAT11((char)uVar230,0x80);
          sVar17 = CONCAT11(uVar100,0x80);
          sVar18 = CONCAT11(uVar101,0x80);
          sVar19 = CONCAT11(uVar102,0x80);
          uVar164 = (short)(char)((ulong)uVar230 >> 0x20) << 8 | 0x80;
          uVar167 = (short)(char)((ulong)uVar230 >> 0x28) << 8 | 0x80;
          uVar170 = (short)(char)((ulong)uVar230 >> 0x30) << 8 | 0x80;
          uVar173 = (short)(char)((ulong)uVar230 >> 0x38) << 8 | 0x80;
          iVar77 = (int)lVar79;
          sVar166 = CONCAT11((char)uVar230,0x80);
          sVar169 = CONCAT11(uVar100,0x80);
          sVar172 = CONCAT11(uVar101,0x80);
          sVar175 = CONCAT11(uVar102,0x80);
          if (1 < param_3) {
            uVar84 = 0;
            iVar73 = iVar80;
            iVar86 = iVar81;
            do {
              iVar82 = (int)uVar84;
              lVar83 = uVar84 * lVar93;
              uVar84 = uVar84 + 1;
              uVar178 = *(undefined8 *)(lVar92 + lVar79 + lVar83);
              uVar230 = *(undefined8 *)(lVar92 + lVar79 + uVar84 * lVar93);
              iVar82 = iVar77 + iVar82 * param_4 * 8 + iVar3;
              uVar88 = 0;
              sVar169 = (ushort)(byte)uVar230 - (ushort)(byte)uVar178;
              sVar172 = (ushort)(byte)((ulong)uVar230 >> 8) - (ushort)(byte)((ulong)uVar178 >> 8);
              sVar175 = (ushort)(byte)((ulong)uVar230 >> 0x10) -
                        (ushort)(byte)((ulong)uVar178 >> 0x10);
              sVar11 = (ushort)(byte)((ulong)uVar230 >> 0x18) -
                       (ushort)(byte)((ulong)uVar178 >> 0x18);
              sVar194 = (ushort)(byte)((ulong)uVar230 >> 0x20) -
                        (ushort)(byte)((ulong)uVar178 >> 0x20);
              sVar195 = (ushort)(byte)((ulong)uVar230 >> 0x28) -
                        (ushort)(byte)((ulong)uVar178 >> 0x28);
              sVar196 = (ushort)(byte)((ulong)uVar230 >> 0x30) -
                        (ushort)(byte)((ulong)uVar178 >> 0x30);
              sVar197 = (ushort)(byte)((ulong)uVar230 >> 0x38) -
                        (ushort)(byte)((ulong)uVar178 >> 0x38);
              sVar176 = sVar169 * 0x10;
              sVar180 = sVar172 * 0x10;
              sVar182 = sVar175 * 0x10;
              sVar184 = sVar11 * 0x10;
              sVar186 = sVar194 * 0x10;
              sVar188 = sVar195 * 0x10;
              sVar190 = sVar196 * 0x10;
              sVar192 = sVar197 * 0x10;
              sVar169 = sVar169 * 0x20;
              sVar172 = sVar172 * 0x20;
              sVar175 = sVar175 * 0x20;
              sVar11 = sVar11 * 0x20;
              sVar194 = sVar194 * 0x20;
              sVar195 = sVar195 * 0x20;
              sVar196 = sVar196 * 0x20;
              sVar197 = sVar197 * 0x20;
              sVar16 = sVar176 + sVar16;
              sVar17 = sVar180 + sVar17;
              uVar109 = (undefined1)((ushort)sVar17 >> 8);
              sVar18 = sVar182 + sVar18;
              uVar110 = (undefined1)((ushort)sVar18 >> 8);
              sVar19 = sVar184 + sVar19;
              uVar111 = (undefined1)((ushort)sVar19 >> 8);
              sVar165 = sVar186 + uVar164;
              uVar112 = (undefined1)((ushort)sVar165 >> 8);
              sVar168 = sVar188 + uVar167;
              uVar113 = (undefined1)((ushort)sVar168 >> 8);
              sVar171 = sVar190 + uVar170;
              uVar114 = (undefined1)((ushort)sVar171 >> 8);
              sVar174 = sVar192 + uVar173;
              uVar115 = (undefined1)((ushort)sVar174 >> 8);
              sVar166 = sVar16 + sVar169;
              sVar17 = sVar17 + sVar172;
              uVar106 = (undefined1)((ushort)sVar17 >> 8);
              sVar18 = sVar18 + sVar175;
              uVar107 = (undefined1)((ushort)sVar18 >> 8);
              sVar19 = sVar19 + sVar11;
              uVar108 = (undefined1)((ushort)sVar19 >> 8);
              sVar165 = sVar165 + sVar194;
              sVar168 = sVar168 + sVar195;
              sVar171 = sVar171 + sVar196;
              sVar174 = sVar174 + sVar197;
              uVar100 = (undefined1)((ushort)sVar16 >> 8);
              uVar101 = (undefined1)((ushort)sVar166 >> 8);
              uVar102 = (undefined1)((ushort)sVar165 >> 8);
              uVar103 = (undefined1)((ushort)sVar168 >> 8);
              uVar104 = (undefined1)((ushort)sVar171 >> 8);
              uVar105 = (undefined1)((ushort)sVar174 >> 8);
              iVar89 = 0;
              auVar206[1] = uVar109;
              auVar206[0] = uVar100;
              auVar206[2] = uVar110;
              auVar206[3] = uVar111;
              auVar206[4] = uVar112;
              auVar206[5] = uVar113;
              auVar206[6] = uVar114;
              auVar206[7] = uVar115;
              auVar206[8] = uVar101;
              auVar206[9] = uVar106;
              auVar206[10] = uVar107;
              auVar206[0xb] = uVar108;
              auVar206[0xc] = uVar102;
              auVar206[0xd] = uVar103;
              auVar206[0xe] = uVar104;
              auVar206[0xf] = uVar105;
              auVar242[1] = uVar109;
              auVar242[0] = uVar100;
              auVar242[2] = uVar110;
              auVar242[3] = uVar111;
              auVar242[4] = uVar112;
              auVar242[5] = uVar113;
              auVar242[6] = uVar114;
              auVar242[7] = uVar115;
              auVar242[8] = uVar101;
              auVar242[9] = uVar106;
              auVar242[10] = uVar107;
              auVar242[0xb] = uVar108;
              auVar242[0xc] = uVar102;
              auVar242[0xd] = uVar103;
              auVar242[0xe] = uVar104;
              auVar242[0xf] = uVar105;
              auVar206 = NEON_ext(auVar206,auVar242,8,1);
              *(ulong *)((long)pvVar95 + (long)iVar82) =
                   CONCAT17(uVar115,CONCAT16(uVar114,CONCAT15(uVar113,CONCAT14(uVar112,CONCAT13(
                                                  uVar111,CONCAT12(uVar110,CONCAT11(uVar109,uVar100)
                                                                  ))))));
              *(long *)((long)pvVar95 + (long)(iVar82 + param_4)) = auVar206._0_8_;
              do {
                sVar16 = sVar166 + sVar169;
                uVar109 = (undefined1)((ushort)(sVar17 + sVar172) >> 8);
                uVar110 = (undefined1)((ushort)(sVar18 + sVar175) >> 8);
                uVar111 = (undefined1)((ushort)(sVar19 + sVar11) >> 8);
                uVar112 = (undefined1)((ushort)(sVar165 + sVar194) >> 8);
                uVar113 = (undefined1)((ushort)(sVar168 + sVar195) >> 8);
                uVar114 = (undefined1)((ushort)(sVar171 + sVar196) >> 8);
                uVar115 = (undefined1)((ushort)(sVar174 + sVar197) >> 8);
                sVar166 = sVar16 + sVar169;
                sVar17 = sVar17 + sVar172 + sVar172;
                uVar106 = (undefined1)((ushort)sVar17 >> 8);
                sVar18 = sVar18 + sVar175 + sVar175;
                uVar107 = (undefined1)((ushort)sVar18 >> 8);
                sVar19 = sVar19 + sVar11 + sVar11;
                uVar108 = (undefined1)((ushort)sVar19 >> 8);
                sVar165 = sVar165 + sVar194 + sVar194;
                sVar168 = sVar168 + sVar195 + sVar195;
                sVar171 = sVar171 + sVar196 + sVar196;
                sVar174 = sVar174 + sVar197 + sVar197;
                uVar88 = uVar88 + 2;
                uVar100 = (undefined1)((ushort)sVar16 >> 8);
                uVar101 = (undefined1)((ushort)sVar166 >> 8);
                uVar102 = (undefined1)((ushort)sVar165 >> 8);
                uVar103 = (undefined1)((ushort)sVar168 >> 8);
                uVar104 = (undefined1)((ushort)sVar171 >> 8);
                uVar105 = (undefined1)((ushort)sVar174 >> 8);
                iVar82 = iVar73 + iVar89;
                iVar1 = iVar86 + iVar89;
                auVar250[1] = uVar109;
                auVar250[0] = uVar100;
                auVar250[2] = uVar110;
                auVar250[3] = uVar111;
                auVar250[4] = uVar112;
                auVar250[5] = uVar113;
                auVar250[6] = uVar114;
                auVar250[7] = uVar115;
                auVar250[8] = uVar101;
                auVar250[9] = uVar106;
                auVar250[10] = uVar107;
                auVar250[0xb] = uVar108;
                auVar250[0xc] = uVar102;
                auVar250[0xd] = uVar103;
                auVar250[0xe] = uVar104;
                auVar250[0xf] = uVar105;
                auVar252[1] = uVar109;
                auVar252[0] = uVar100;
                auVar252[2] = uVar110;
                auVar252[3] = uVar111;
                auVar252[4] = uVar112;
                auVar252[5] = uVar113;
                auVar252[6] = uVar114;
                auVar252[7] = uVar115;
                auVar252[8] = uVar101;
                auVar252[9] = uVar106;
                auVar252[10] = uVar107;
                auVar252[0xb] = uVar108;
                auVar252[0xc] = uVar102;
                auVar252[0xd] = uVar103;
                auVar252[0xe] = uVar104;
                auVar252[0xf] = uVar105;
                auVar206 = NEON_ext(auVar250,auVar252,8,1);
                iVar89 = iVar89 + param_4 * 2;
                *(ulong *)((long)pvVar95 + (long)iVar82) =
                     CONCAT17(uVar115,CONCAT16(uVar114,CONCAT15(uVar113,CONCAT14(uVar112,CONCAT13(
                                                  uVar111,CONCAT12(uVar110,CONCAT11(uVar109,uVar100)
                                                                  ))))));
                *(long *)((long)pvVar95 + (long)iVar1) = auVar206._0_8_;
              } while (uVar88 < 6);
              sVar16 = sVar166 + sVar176;
              sVar17 = sVar17 + sVar180;
              sVar18 = sVar18 + sVar182;
              sVar19 = sVar19 + sVar184;
              uVar164 = sVar165 + sVar186;
              uVar167 = sVar168 + sVar188;
              uVar170 = sVar171 + sVar190;
              uVar173 = sVar174 + sVar192;
              iVar86 = iVar86 + iVar4;
              iVar73 = iVar73 + iVar4;
              sVar166 = sVar16;
              sVar169 = sVar17;
              sVar172 = sVar18;
              sVar175 = sVar19;
            } while (uVar84 != uVar99);
          }
          uVar107 = (undefined1)((ushort)sVar175 >> 8);
          uVar106 = (undefined1)((ushort)sVar172 >> 8);
          uVar105 = (undefined1)((ushort)sVar169 >> 8);
          auVar7[2] = (char)sVar169;
          auVar7._0_2_ = sVar166;
          auVar7[3] = uVar105;
          auVar7[4] = (char)sVar172;
          auVar7[5] = uVar106;
          auVar7[6] = (char)sVar175;
          auVar7[7] = uVar107;
          auVar7._8_2_ = uVar164;
          auVar7._10_2_ = uVar167;
          auVar7._12_2_ = uVar170;
          auVar7._14_2_ = uVar173;
          auVar8[2] = (char)sVar169;
          auVar8._0_2_ = sVar166;
          auVar8[3] = uVar105;
          auVar8[4] = (char)sVar172;
          auVar8[5] = uVar106;
          auVar8[6] = (char)sVar175;
          auVar8[7] = uVar107;
          auVar8._8_2_ = uVar164;
          auVar8._10_2_ = uVar167;
          auVar8._12_2_ = uVar170;
          auVar8._14_2_ = uVar173;
          auVar206 = NEON_ext(auVar7,auVar8,8,1);
          lVar79 = lVar79 + 8;
          uVar100 = (undefined1)((ushort)sVar166 >> 8);
          uVar101 = auVar206[1];
          uVar102 = auVar206[3];
          uVar103 = auVar206[5];
          uVar104 = auVar206[7];
          lVar83 = (long)(iVar5 + iVar77);
          iVar81 = iVar81 + 8;
          *(ulong *)((long)pvVar95 + lVar83) =
               CONCAT17(uVar104,CONCAT16(uVar103,CONCAT15(uVar102,CONCAT14(uVar101,CONCAT13(uVar107,
                                                  CONCAT12(uVar106,CONCAT11(uVar105,uVar100)))))));
          iVar80 = iVar80 + 8;
          *(ulong *)((long)pvVar95 + lVar83 + lVar74) =
               CONCAT17(uVar104,CONCAT16(uVar103,CONCAT15(uVar102,CONCAT14(uVar101,CONCAT13(uVar107,
                                                  CONCAT12(uVar106,CONCAT11(uVar105,uVar100)))))));
          *(ulong *)((long)pvVar95 + lVar83 + lVar96) =
               CONCAT17(uVar104,CONCAT16(uVar103,CONCAT15(uVar102,CONCAT14(uVar101,CONCAT13(uVar107,
                                                  CONCAT12(uVar106,CONCAT11(uVar105,uVar100)))))));
          *(ulong *)((long)pvVar95 + lVar83 + lVar94) =
               CONCAT17(uVar104,CONCAT16(uVar103,CONCAT15(uVar102,CONCAT14(uVar101,CONCAT13(uVar107,
                                                  CONCAT12(uVar106,CONCAT11(uVar105,uVar100)))))));
        } while (lVar79 < lVar93);
      }
      memcpy((void *)((long)pvVar95 + __n),pvVar95,__n);
      memcpy((void *)((long)pvVar95 + uVar91),pvVar95,__n);
      memcpy((void *)((long)pvVar95 + lVar78),pvVar95,__n);
      pvVar95 = (void *)((long)pvVar95 + (-(uVar87 >> 0x1f) & 0xffffffe000000000 | uVar87 << 5));
      if (1 < param_2) {
        iVar81 = 0;
        do {
          if (0 < param_4) {
            lVar79 = 0;
            lVar83 = lVar85 * 0x10;
            lVar68 = lVar85 * 0x18;
            lVar69 = lVar85 * 0x20;
            lVar70 = lVar85 * 0x28;
            lVar71 = lVar85 * 0x30;
            lVar72 = lVar85 * 0x38;
            iVar80 = param_4 * 5;
            do {
              uVar230 = *(undefined8 *)(lVar92 + lVar79);
              bVar154 = (byte)((ulong)uVar230 >> 8);
              bVar155 = (byte)((ulong)uVar230 >> 0x10);
              bVar156 = (byte)((ulong)uVar230 >> 0x18);
              bVar158 = (byte)((ulong)uVar230 >> 0x20);
              bVar159 = (byte)((ulong)uVar230 >> 0x28);
              bVar161 = (byte)((ulong)uVar230 >> 0x30);
              bVar162 = (byte)((ulong)uVar230 >> 0x38);
              uVar178 = *(undefined8 *)(lVar92 + lVar79 + uVar98);
              lVar75 = lVar79 + lVar93;
              lVar76 = lVar79 + lVar96;
              sVar16 = (ushort)(byte)uVar178 - (ushort)(byte)uVar230;
              sVar17 = (ushort)(byte)((ulong)uVar178 >> 8) - (ushort)bVar154;
              sVar18 = (ushort)(byte)((ulong)uVar178 >> 0x10) - (ushort)bVar155;
              sVar19 = (ushort)(byte)((ulong)uVar178 >> 0x18) - (ushort)bVar156;
              sVar166 = (ushort)(byte)((ulong)uVar178 >> 0x20) - (ushort)bVar158;
              sVar169 = (ushort)(byte)((ulong)uVar178 >> 0x28) - (ushort)bVar159;
              sVar172 = (ushort)(byte)((ulong)uVar178 >> 0x30) - (ushort)bVar161;
              sVar175 = (ushort)(byte)((ulong)uVar178 >> 0x38) - (ushort)bVar162;
              sVar222 = sVar16 * 0x20;
              sVar223 = sVar17 * 0x20;
              sVar224 = sVar18 * 0x20;
              sVar225 = sVar19 * 0x20;
              sVar226 = sVar166 * 0x20;
              sVar227 = sVar169 * 0x20;
              sVar228 = sVar172 * 0x20;
              sVar229 = sVar175 * 0x20;
              sVar232 = sVar16 * 0x10 + CONCAT11((byte)uVar230,0x80);
              sVar233 = sVar17 * 0x10 + CONCAT11(bVar154,0x80);
              sVar234 = sVar18 * 0x10 + CONCAT11(bVar155,0x80);
              sVar235 = sVar19 * 0x10 + CONCAT11(bVar156,0x80);
              sVar236 = sVar166 * 0x10 + ((short)(char)bVar158 << 8 | 0x80U);
              sVar237 = sVar169 * 0x10 + ((short)(char)bVar159 << 8 | 0x80U);
              sVar238 = sVar172 * 0x10 + ((short)(char)bVar161 << 8 | 0x80U);
              sVar239 = sVar175 * 0x10 + ((short)(char)bVar162 << 8 | 0x80U);
              auVar179._0_2_ = sVar232 + sVar222;
              auVar179._2_2_ = sVar233 + sVar223;
              auVar179._4_2_ = sVar234 + sVar224;
              auVar179._6_2_ = sVar235 + sVar225;
              auVar179._8_2_ = sVar236 + sVar226;
              auVar179._10_2_ = sVar237 + sVar227;
              auVar179._12_2_ = sVar238 + sVar228;
              auVar179._14_2_ = sVar239 + sVar229;
              sVar16 = auVar179._0_2_ + sVar222;
              sVar17 = auVar179._2_2_ + sVar223;
              uVar157 = (undefined1)((ushort)sVar17 >> 8);
              sVar18 = auVar179._4_2_ + sVar224;
              uVar160 = (undefined1)((ushort)sVar18 >> 8);
              sVar19 = auVar179._6_2_ + sVar225;
              uVar163 = (undefined1)((ushort)sVar19 >> 8);
              sVar184 = auVar179._8_2_ + sVar226;
              sVar186 = auVar179._10_2_ + sVar227;
              sVar188 = auVar179._12_2_ + sVar228;
              sVar190 = auVar179._14_2_ + sVar229;
              sVar166 = sVar16 + sVar222;
              sVar169 = sVar17 + sVar223;
              uVar151 = (undefined1)((ushort)sVar169 >> 8);
              sVar172 = sVar18 + sVar224;
              uVar152 = (undefined1)((ushort)sVar172 >> 8);
              sVar175 = sVar19 + sVar225;
              uVar153 = (undefined1)((ushort)sVar175 >> 8);
              sVar192 = sVar184 + sVar226;
              sVar194 = sVar186 + sVar227;
              sVar195 = sVar188 + sVar228;
              sVar196 = sVar190 + sVar229;
              sVar11 = sVar166 + sVar222;
              sVar165 = sVar169 + sVar223;
              uVar198 = (undefined1)((ushort)sVar165 >> 8);
              sVar168 = sVar172 + sVar224;
              uVar199 = (undefined1)((ushort)sVar168 >> 8);
              sVar171 = sVar175 + sVar225;
              uVar200 = (undefined1)((ushort)sVar171 >> 8);
              sVar174 = sVar192 + sVar226;
              uVar201 = (undefined1)((ushort)sVar174 >> 8);
              sVar176 = sVar194 + sVar227;
              uVar202 = (undefined1)((ushort)sVar176 >> 8);
              sVar180 = sVar195 + sVar228;
              uVar203 = (undefined1)((ushort)sVar180 >> 8);
              sVar182 = sVar196 + sVar229;
              uVar204 = (undefined1)((ushort)sVar182 >> 8);
              auVar207._0_2_ = sVar11 + sVar222;
              auVar207._2_2_ = sVar165 + sVar223;
              auVar207._4_2_ = sVar168 + sVar224;
              auVar207._6_2_ = sVar171 + sVar225;
              auVar207._8_2_ = sVar174 + sVar226;
              auVar207._10_2_ = sVar176 + sVar227;
              auVar207._12_2_ = sVar180 + sVar228;
              auVar207._14_2_ = sVar182 + sVar229;
              sVar197 = auVar207._0_2_ + sVar222;
              sVar215 = auVar207._2_2_ + sVar223;
              sVar216 = auVar207._4_2_ + sVar224;
              sVar217 = auVar207._6_2_ + sVar225;
              sVar218 = auVar207._8_2_ + sVar226;
              sVar219 = auVar207._10_2_ + sVar227;
              sVar220 = auVar207._12_2_ + sVar228;
              sVar221 = auVar207._14_2_ + sVar229;
              sVar222 = sVar197 + sVar222;
              sVar223 = sVar215 + sVar223;
              sVar224 = sVar216 + sVar224;
              sVar225 = sVar217 + sVar225;
              sVar226 = sVar218 + sVar226;
              sVar227 = sVar219 + sVar227;
              sVar228 = sVar220 + sVar228;
              sVar229 = sVar221 + sVar229;
              uVar100 = (undefined1)((ushort)sVar232 >> 8);
              uVar104 = (undefined1)((ushort)sVar233 >> 8);
              uVar106 = (undefined1)((ushort)sVar234 >> 8);
              uVar108 = (undefined1)((ushort)sVar235 >> 8);
              uVar110 = (undefined1)((ushort)sVar236 >> 8);
              uVar113 = (undefined1)((ushort)sVar237 >> 8);
              uVar116 = (undefined1)((ushort)sVar238 >> 8);
              uVar119 = (undefined1)((ushort)sVar239 >> 8);
              uVar122 = (undefined1)((ushort)auVar179._0_2_ >> 8);
              uVar126 = (undefined1)((ushort)auVar179._2_2_ >> 8);
              uVar129 = (undefined1)((ushort)auVar179._4_2_ >> 8);
              uVar132 = (undefined1)((ushort)auVar179._6_2_ >> 8);
              uVar135 = (undefined1)((ushort)auVar179._8_2_ >> 8);
              uVar139 = (undefined1)((ushort)auVar179._10_2_ >> 8);
              uVar143 = (undefined1)((ushort)auVar179._12_2_ >> 8);
              uVar147 = (undefined1)((ushort)auVar179._14_2_ >> 8);
              uVar101 = (undefined1)((ushort)sVar16 >> 8);
              uVar111 = (undefined1)((ushort)sVar184 >> 8);
              uVar114 = (undefined1)((ushort)sVar186 >> 8);
              uVar117 = (undefined1)((ushort)sVar188 >> 8);
              uVar120 = (undefined1)((ushort)sVar190 >> 8);
              uVar123 = (undefined1)((ushort)sVar166 >> 8);
              uVar136 = (undefined1)((ushort)sVar192 >> 8);
              uVar140 = (undefined1)((ushort)sVar194 >> 8);
              uVar144 = (undefined1)((ushort)sVar195 >> 8);
              uVar148 = (undefined1)((ushort)sVar196 >> 8);
              uVar102 = (undefined1)((ushort)sVar11 >> 8);
              uVar124 = (undefined1)((ushort)auVar207._0_2_ >> 8);
              uVar127 = (undefined1)((ushort)auVar207._2_2_ >> 8);
              uVar130 = (undefined1)((ushort)auVar207._4_2_ >> 8);
              uVar133 = (undefined1)((ushort)auVar207._6_2_ >> 8);
              uVar137 = (undefined1)((ushort)auVar207._8_2_ >> 8);
              uVar141 = (undefined1)((ushort)auVar207._10_2_ >> 8);
              uVar145 = (undefined1)((ushort)auVar207._12_2_ >> 8);
              uVar149 = (undefined1)((ushort)auVar207._14_2_ >> 8);
              uVar103 = (undefined1)((ushort)sVar197 >> 8);
              uVar105 = (undefined1)((ushort)sVar215 >> 8);
              uVar107 = (undefined1)((ushort)sVar216 >> 8);
              uVar109 = (undefined1)((ushort)sVar217 >> 8);
              uVar112 = (undefined1)((ushort)sVar218 >> 8);
              uVar115 = (undefined1)((ushort)sVar219 >> 8);
              uVar118 = (undefined1)((ushort)sVar220 >> 8);
              uVar121 = (undefined1)((ushort)sVar221 >> 8);
              uVar125 = (undefined1)((ushort)sVar222 >> 8);
              uVar128 = (undefined1)((ushort)sVar223 >> 8);
              uVar131 = (undefined1)((ushort)sVar224 >> 8);
              uVar134 = (undefined1)((ushort)sVar225 >> 8);
              uVar138 = (undefined1)((ushort)sVar226 >> 8);
              uVar142 = (undefined1)((ushort)sVar227 >> 8);
              uVar146 = (undefined1)((ushort)sVar228 >> 8);
              uVar150 = (undefined1)((ushort)sVar229 >> 8);
              lVar2 = lVar79 + lVar94;
              auVar20[1] = uVar104;
              auVar20[0] = uVar100;
              auVar20[2] = uVar106;
              auVar20[3] = uVar108;
              auVar20[4] = uVar110;
              auVar20[5] = uVar113;
              auVar20[6] = uVar116;
              auVar20[7] = uVar119;
              auVar20[8] = uVar122;
              auVar20[9] = uVar126;
              auVar20[10] = uVar129;
              auVar20[0xb] = uVar132;
              auVar20[0xc] = uVar135;
              auVar20[0xd] = uVar139;
              auVar20[0xe] = uVar143;
              auVar20[0xf] = uVar147;
              auVar21[1] = uVar104;
              auVar21[0] = uVar100;
              auVar21[2] = uVar106;
              auVar21[3] = uVar108;
              auVar21[4] = uVar110;
              auVar21[5] = uVar113;
              auVar21[6] = uVar116;
              auVar21[7] = uVar119;
              auVar21[8] = uVar122;
              auVar21[9] = uVar126;
              auVar21[10] = uVar129;
              auVar21[0xb] = uVar132;
              auVar21[0xc] = uVar135;
              auVar21[0xd] = uVar139;
              auVar21[0xe] = uVar143;
              auVar21[0xf] = uVar147;
              auVar206 = NEON_ext(auVar20,auVar21,8,1);
              auVar40[1] = uVar157;
              auVar40[0] = uVar101;
              auVar40[2] = uVar160;
              auVar40[3] = uVar163;
              auVar40[4] = uVar111;
              auVar40[5] = uVar114;
              auVar40[6] = uVar117;
              auVar40[7] = uVar120;
              auVar40[8] = uVar123;
              auVar40[9] = uVar151;
              auVar40[10] = uVar152;
              auVar40[0xb] = uVar153;
              auVar40[0xc] = uVar136;
              auVar40[0xd] = uVar140;
              auVar40[0xe] = uVar144;
              auVar40[0xf] = uVar148;
              auVar41[1] = uVar157;
              auVar41[0] = uVar101;
              auVar41[2] = uVar160;
              auVar41[3] = uVar163;
              auVar41[4] = uVar111;
              auVar41[5] = uVar114;
              auVar41[6] = uVar117;
              auVar41[7] = uVar120;
              auVar41[8] = uVar123;
              auVar41[9] = uVar151;
              auVar41[10] = uVar152;
              auVar41[0xb] = uVar153;
              auVar41[0xc] = uVar136;
              auVar41[0xd] = uVar140;
              auVar41[0xe] = uVar144;
              auVar41[0xf] = uVar148;
              auVar242 = NEON_ext(auVar40,auVar41,8,1);
              auVar44[1] = uVar198;
              auVar44[0] = uVar102;
              auVar44[2] = uVar199;
              auVar44[3] = uVar200;
              auVar44[4] = uVar201;
              auVar44[5] = uVar202;
              auVar44[6] = uVar203;
              auVar44[7] = uVar204;
              auVar44[8] = uVar124;
              auVar44[9] = uVar127;
              auVar44[10] = uVar130;
              auVar44[0xb] = uVar133;
              auVar44[0xc] = uVar137;
              auVar44[0xd] = uVar141;
              auVar44[0xe] = uVar145;
              auVar44[0xf] = uVar149;
              auVar45[1] = uVar198;
              auVar45[0] = uVar102;
              auVar45[2] = uVar199;
              auVar45[3] = uVar200;
              auVar45[4] = uVar201;
              auVar45[5] = uVar202;
              auVar45[6] = uVar203;
              auVar45[7] = uVar204;
              auVar45[8] = uVar124;
              auVar45[9] = uVar127;
              auVar45[10] = uVar130;
              auVar45[0xb] = uVar133;
              auVar45[0xc] = uVar137;
              auVar45[0xd] = uVar141;
              auVar45[0xe] = uVar145;
              auVar45[0xf] = uVar149;
              auVar250 = NEON_ext(auVar44,auVar45,8,1);
              auVar48[1] = uVar105;
              auVar48[0] = uVar103;
              auVar48[2] = uVar107;
              auVar48[3] = uVar109;
              auVar48[4] = uVar112;
              auVar48[5] = uVar115;
              auVar48[6] = uVar118;
              auVar48[7] = uVar121;
              auVar48[8] = uVar125;
              auVar48[9] = uVar128;
              auVar48[10] = uVar131;
              auVar48[0xb] = uVar134;
              auVar48[0xc] = uVar138;
              auVar48[0xd] = uVar142;
              auVar48[0xe] = uVar146;
              auVar48[0xf] = uVar150;
              auVar49[1] = uVar105;
              auVar49[0] = uVar103;
              auVar49[2] = uVar107;
              auVar49[3] = uVar109;
              auVar49[4] = uVar112;
              auVar49[5] = uVar115;
              auVar49[6] = uVar118;
              auVar49[7] = uVar121;
              auVar49[8] = uVar125;
              auVar49[9] = uVar128;
              auVar49[10] = uVar131;
              auVar49[0xb] = uVar134;
              auVar49[0xc] = uVar138;
              auVar49[0xd] = uVar142;
              auVar49[0xe] = uVar146;
              auVar49[0xf] = uVar150;
              auVar252 = NEON_ext(auVar48,auVar49,8,1);
              *(ulong *)((long)pvVar95 + lVar79) =
                   CONCAT17(uVar119,CONCAT16(uVar116,CONCAT15(uVar113,CONCAT14(uVar110,CONCAT13(
                                                  uVar108,CONCAT12(uVar106,CONCAT11(uVar104,uVar100)
                                                                  ))))));
              *(ulong *)((long)pvVar95 + lVar75) =
                   CONCAT17(uVar119,CONCAT16(uVar116,CONCAT15(uVar113,CONCAT14(uVar110,CONCAT13(
                                                  uVar108,CONCAT12(uVar106,CONCAT11(uVar104,uVar100)
                                                                  ))))));
              *(ulong *)((long)pvVar95 + lVar76) =
                   CONCAT17(uVar119,CONCAT16(uVar116,CONCAT15(uVar113,CONCAT14(uVar110,CONCAT13(
                                                  uVar108,CONCAT12(uVar106,CONCAT11(uVar104,uVar100)
                                                                  ))))));
              *(ulong *)((long)pvVar95 + lVar2) =
                   CONCAT17(uVar119,CONCAT16(uVar116,CONCAT15(uVar113,CONCAT14(uVar110,CONCAT13(
                                                  uVar108,CONCAT12(uVar106,CONCAT11(uVar104,uVar100)
                                                                  ))))));
              uVar230 = auVar206._0_8_;
              *(undefined8 *)((long)pvVar95 + lVar79 + __n) = uVar230;
              *(undefined8 *)((long)pvVar95 + lVar75 + __n) = uVar230;
              *(undefined8 *)((long)pvVar95 + lVar76 + __n) = uVar230;
              *(undefined8 *)((long)pvVar95 + lVar2 + __n) = uVar230;
              *(ulong *)((long)pvVar95 + lVar79 + lVar83) =
                   CONCAT17(uVar120,CONCAT16(uVar117,CONCAT15(uVar114,CONCAT14(uVar111,CONCAT13(
                                                  uVar163,CONCAT12(uVar160,CONCAT11(uVar157,uVar101)
                                                                  ))))));
              *(ulong *)((long)pvVar95 + lVar75 + lVar83) =
                   CONCAT17(uVar120,CONCAT16(uVar117,CONCAT15(uVar114,CONCAT14(uVar111,CONCAT13(
                                                  uVar163,CONCAT12(uVar160,CONCAT11(uVar157,uVar101)
                                                                  ))))));
              *(ulong *)((long)pvVar95 + lVar76 + lVar83) =
                   CONCAT17(uVar120,CONCAT16(uVar117,CONCAT15(uVar114,CONCAT14(uVar111,CONCAT13(
                                                  uVar163,CONCAT12(uVar160,CONCAT11(uVar157,uVar101)
                                                                  ))))));
              *(ulong *)((long)pvVar95 + lVar2 + lVar83) =
                   CONCAT17(uVar120,CONCAT16(uVar117,CONCAT15(uVar114,CONCAT14(uVar111,CONCAT13(
                                                  uVar163,CONCAT12(uVar160,CONCAT11(uVar157,uVar101)
                                                                  ))))));
              uVar178 = auVar242._0_8_;
              *(undefined8 *)((long)pvVar95 + lVar79 + lVar68) = uVar178;
              *(undefined8 *)((long)pvVar95 + lVar75 + lVar68) = uVar178;
              *(undefined8 *)((long)pvVar95 + lVar76 + lVar68) = uVar178;
              *(undefined8 *)((long)pvVar95 + lVar2 + lVar68) = uVar178;
              *(ulong *)((long)pvVar95 + lVar79 + lVar69) =
                   CONCAT17(uVar204,CONCAT16(uVar203,CONCAT15(uVar202,CONCAT14(uVar201,CONCAT13(
                                                  uVar200,CONCAT12(uVar199,CONCAT11(uVar198,uVar102)
                                                                  ))))));
              *(ulong *)((long)pvVar95 + lVar75 + lVar69) =
                   CONCAT17(uVar204,CONCAT16(uVar203,CONCAT15(uVar202,CONCAT14(uVar201,CONCAT13(
                                                  uVar200,CONCAT12(uVar199,CONCAT11(uVar198,uVar102)
                                                                  ))))));
              *(ulong *)((long)pvVar95 + lVar76 + lVar69) =
                   CONCAT17(uVar204,CONCAT16(uVar203,CONCAT15(uVar202,CONCAT14(uVar201,CONCAT13(
                                                  uVar200,CONCAT12(uVar199,CONCAT11(uVar198,uVar102)
                                                                  ))))));
              *(ulong *)((long)pvVar95 + lVar2 + lVar69) =
                   CONCAT17(uVar204,CONCAT16(uVar203,CONCAT15(uVar202,CONCAT14(uVar201,CONCAT13(
                                                  uVar200,CONCAT12(uVar199,CONCAT11(uVar198,uVar102)
                                                                  ))))));
              uVar231 = auVar250._0_8_;
              *(undefined8 *)((long)pvVar95 + lVar79 + lVar70) = uVar231;
              *(undefined8 *)((long)pvVar95 + lVar75 + lVar70) = uVar231;
              *(undefined8 *)((long)pvVar95 + lVar76 + lVar70) = uVar231;
              *(undefined8 *)((long)pvVar95 + lVar2 + lVar70) = uVar231;
              *(ulong *)((long)pvVar95 + lVar79 + lVar71) =
                   CONCAT17(uVar121,CONCAT16(uVar118,CONCAT15(uVar115,CONCAT14(uVar112,CONCAT13(
                                                  uVar109,CONCAT12(uVar107,CONCAT11(uVar105,uVar103)
                                                                  ))))));
              *(ulong *)((long)pvVar95 + lVar75 + lVar71) =
                   CONCAT17(uVar121,CONCAT16(uVar118,CONCAT15(uVar115,CONCAT14(uVar112,CONCAT13(
                                                  uVar109,CONCAT12(uVar107,CONCAT11(uVar105,uVar103)
                                                                  ))))));
              *(ulong *)((long)pvVar95 + lVar76 + lVar71) =
                   CONCAT17(uVar121,CONCAT16(uVar118,CONCAT15(uVar115,CONCAT14(uVar112,CONCAT13(
                                                  uVar109,CONCAT12(uVar107,CONCAT11(uVar105,uVar103)
                                                                  ))))));
              *(ulong *)((long)pvVar95 + lVar2 + lVar71) =
                   CONCAT17(uVar121,CONCAT16(uVar118,CONCAT15(uVar115,CONCAT14(uVar112,CONCAT13(
                                                  uVar109,CONCAT12(uVar107,CONCAT11(uVar105,uVar103)
                                                                  ))))));
              uVar241 = auVar252._0_8_;
              *(undefined8 *)((long)pvVar95 + lVar79 + lVar72) = uVar241;
              *(undefined8 *)((long)pvVar95 + lVar75 + lVar72) = uVar241;
              *(undefined8 *)((long)pvVar95 + lVar76 + lVar72) = uVar241;
              *(undefined8 *)((long)pvVar95 + lVar2 + lVar72) = uVar241;
              iVar77 = (int)lVar79;
              if (1 < param_3) {
                uVar84 = 0;
                iVar86 = iVar80;
                do {
                  lVar75 = lVar79 + uVar84 * lVar93;
                  iVar73 = (int)uVar84;
                  uVar84 = uVar84 + 1;
                  uVar230 = *(undefined8 *)(lVar92 + lVar75);
                  uVar231 = *(undefined8 *)(lVar92 + lVar75 + uVar98);
                  lVar75 = lVar79 + uVar84 * lVar93;
                  uVar178 = *(undefined8 *)(lVar92 + lVar75);
                  uVar241 = *(undefined8 *)(lVar92 + lVar75 + uVar98);
                  sVar24 = (ushort)(byte)uVar178 - (ushort)(byte)uVar230;
                  sVar26 = (ushort)(byte)((ulong)uVar178 >> 8) - (ushort)(byte)((ulong)uVar230 >> 8)
                  ;
                  sVar28 = (ushort)(byte)((ulong)uVar178 >> 0x10) -
                           (ushort)(byte)((ulong)uVar230 >> 0x10);
                  sVar30 = (ushort)(byte)((ulong)uVar178 >> 0x18) -
                           (ushort)(byte)((ulong)uVar230 >> 0x18);
                  sVar32 = (ushort)(byte)((ulong)uVar178 >> 0x20) -
                           (ushort)(byte)((ulong)uVar230 >> 0x20);
                  sVar34 = (ushort)(byte)((ulong)uVar178 >> 0x28) -
                           (ushort)(byte)((ulong)uVar230 >> 0x28);
                  sVar36 = (ushort)(byte)((ulong)uVar178 >> 0x30) -
                           (ushort)(byte)((ulong)uVar230 >> 0x30);
                  sVar38 = (ushort)(byte)((ulong)uVar178 >> 0x38) -
                           (ushort)(byte)((ulong)uVar230 >> 0x38);
                  sVar25 = ((ushort)(byte)uVar241 - (ushort)(byte)uVar231) - sVar24;
                  sVar27 = ((ushort)(byte)((ulong)uVar241 >> 8) -
                           (ushort)(byte)((ulong)uVar231 >> 8)) - sVar26;
                  sVar29 = ((ushort)(byte)((ulong)uVar241 >> 0x10) -
                           (ushort)(byte)((ulong)uVar231 >> 0x10)) - sVar28;
                  sVar31 = ((ushort)(byte)((ulong)uVar241 >> 0x18) -
                           (ushort)(byte)((ulong)uVar231 >> 0x18)) - sVar30;
                  sVar33 = ((ushort)(byte)((ulong)uVar241 >> 0x20) -
                           (ushort)(byte)((ulong)uVar231 >> 0x20)) - sVar32;
                  sVar35 = ((ushort)(byte)((ulong)uVar241 >> 0x28) -
                           (ushort)(byte)((ulong)uVar231 >> 0x28)) - sVar34;
                  sVar37 = ((ushort)(byte)((ulong)uVar241 >> 0x30) -
                           (ushort)(byte)((ulong)uVar231 >> 0x30)) - sVar36;
                  sVar39 = ((ushort)(byte)((ulong)uVar241 >> 0x38) -
                           (ushort)(byte)((ulong)uVar231 >> 0x38)) - sVar38;
                  sVar254 = sVar25 * 2;
                  sVar255 = sVar27 * 2;
                  sVar256 = sVar29 * 2;
                  sVar257 = sVar31 * 2;
                  sVar258 = sVar33 * 2;
                  sVar259 = sVar35 * 2;
                  sVar260 = sVar37 * 2;
                  sVar261 = sVar39 * 2;
                  sVar25 = sVar25 + sVar24 * 0x10;
                  sVar27 = sVar27 + sVar26 * 0x10;
                  sVar29 = sVar29 + sVar28 * 0x10;
                  sVar31 = sVar31 + sVar30 * 0x10;
                  sVar33 = sVar33 + sVar32 * 0x10;
                  sVar35 = sVar35 + sVar34 * 0x10;
                  sVar37 = sVar37 + sVar36 * 0x10;
                  sVar39 = sVar39 + sVar38 * 0x10;
                  sVar24 = sVar254 + sVar25;
                  sVar26 = sVar255 + sVar27;
                  sVar28 = sVar256 + sVar29;
                  sVar30 = sVar257 + sVar31;
                  sVar32 = sVar258 + sVar33;
                  sVar34 = sVar259 + sVar35;
                  sVar36 = sVar260 + sVar37;
                  sVar38 = sVar261 + sVar39;
                  sVar232 = sVar25 + sVar232;
                  sVar233 = sVar27 + sVar233;
                  sVar234 = sVar29 + sVar234;
                  sVar235 = sVar31 + sVar235;
                  sVar236 = sVar33 + sVar236;
                  sVar237 = sVar35 + sVar237;
                  sVar238 = sVar37 + sVar238;
                  sVar239 = sVar39 + sVar239;
                  sVar177 = sVar24 + auVar179._0_2_;
                  sVar181 = sVar26 + auVar179._2_2_;
                  sVar183 = sVar28 + auVar179._4_2_;
                  sVar185 = sVar30 + auVar179._6_2_;
                  sVar187 = sVar32 + auVar179._8_2_;
                  sVar189 = sVar34 + auVar179._10_2_;
                  sVar191 = sVar36 + auVar179._12_2_;
                  sVar193 = sVar38 + auVar179._14_2_;
                  sVar240 = sVar24 + sVar254;
                  sVar243 = sVar26 + sVar255;
                  sVar244 = sVar28 + sVar256;
                  sVar245 = sVar30 + sVar257;
                  sVar246 = sVar32 + sVar258;
                  sVar247 = sVar34 + sVar259;
                  sVar248 = sVar36 + sVar260;
                  sVar249 = sVar38 + sVar261;
                  auVar251._0_8_ =
                       CONCAT17((char)((ushort)sVar239 >> 8),
                                CONCAT16((char)((ushort)sVar238 >> 8),
                                         CONCAT15((char)((ushort)sVar237 >> 8),
                                                  CONCAT14((char)((ushort)sVar236 >> 8),
                                                           CONCAT13((char)((ushort)sVar235 >> 8),
                                                                    CONCAT12((char)((ushort)sVar234
                                                                                   >> 8),
                                                                             CONCAT11((char)((ushort
                                                  )sVar233 >> 8),(char)((ushort)sVar232 >> 8))))))))
                  ;
                  auVar251[8] = (char)((ushort)sVar177 >> 8);
                  auVar251[9] = (char)((ushort)sVar181 >> 8);
                  auVar251[10] = (char)((ushort)sVar183 >> 8);
                  auVar251[0xb] = (char)((ushort)sVar185 >> 8);
                  auVar251[0xc] = (char)((ushort)sVar187 >> 8);
                  auVar251[0xd] = (char)((ushort)sVar189 >> 8);
                  auVar251[0xe] = (char)((ushort)sVar191 >> 8);
                  auVar251[0xf] = (char)((ushort)sVar193 >> 8);
                  sVar52 = sVar240 + sVar254;
                  sVar54 = sVar243 + sVar255;
                  sVar56 = sVar244 + sVar256;
                  sVar58 = sVar245 + sVar257;
                  sVar60 = sVar246 + sVar258;
                  sVar62 = sVar247 + sVar259;
                  sVar64 = sVar248 + sVar260;
                  sVar66 = sVar249 + sVar261;
                  lVar75 = (long)(iVar77 + iVar73 * param_4 * 8 + iVar3);
                  sVar16 = sVar240 + sVar16;
                  sVar17 = sVar243 + sVar17;
                  sVar18 = sVar244 + sVar18;
                  sVar19 = sVar245 + sVar19;
                  sVar184 = sVar246 + sVar184;
                  sVar186 = sVar247 + sVar186;
                  sVar188 = sVar248 + sVar188;
                  sVar190 = sVar249 + sVar190;
                  auVar206 = NEON_ext(auVar251,auVar251,8,1);
                  sVar166 = sVar52 + sVar166;
                  sVar169 = sVar54 + sVar169;
                  sVar172 = sVar56 + sVar172;
                  sVar175 = sVar58 + sVar175;
                  sVar192 = sVar60 + sVar192;
                  sVar194 = sVar62 + sVar194;
                  sVar195 = sVar64 + sVar195;
                  sVar196 = sVar66 + sVar196;
                  sVar53 = sVar52 + sVar254;
                  sVar55 = sVar54 + sVar255;
                  sVar57 = sVar56 + sVar256;
                  sVar59 = sVar58 + sVar257;
                  sVar61 = sVar60 + sVar258;
                  sVar63 = sVar62 + sVar259;
                  sVar65 = sVar64 + sVar260;
                  sVar67 = sVar66 + sVar261;
                  *(undefined8 *)((long)pvVar95 + lVar75) = auVar251._0_8_;
                  *(long *)((long)pvVar95 + lVar75 + __n) = auVar206._0_8_;
                  auVar253._0_8_ =
                       CONCAT17((char)((ushort)sVar190 >> 8),
                                CONCAT16((char)((ushort)sVar188 >> 8),
                                         CONCAT15((char)((ushort)sVar186 >> 8),
                                                  CONCAT14((char)((ushort)sVar184 >> 8),
                                                           CONCAT13((char)((ushort)sVar19 >> 8),
                                                                    CONCAT12((char)((ushort)sVar18
                                                                                   >> 8),
                                                                             CONCAT11((char)((ushort
                                                  )sVar17 >> 8),(char)((ushort)sVar16 >> 8))))))));
                  auVar253[8] = (char)((ushort)sVar166 >> 8);
                  auVar253[9] = (char)((ushort)sVar169 >> 8);
                  auVar253[10] = (char)((ushort)sVar172 >> 8);
                  auVar253[0xb] = (char)((ushort)sVar175 >> 8);
                  auVar253[0xc] = (char)((ushort)sVar192 >> 8);
                  auVar253[0xd] = (char)((ushort)sVar194 >> 8);
                  auVar253[0xe] = (char)((ushort)sVar195 >> 8);
                  auVar253[0xf] = (char)((ushort)sVar196 >> 8);
                  sVar262 = sVar53 + sVar254;
                  sVar267 = sVar55 + sVar255;
                  sVar269 = sVar57 + sVar256;
                  sVar271 = sVar59 + sVar257;
                  sVar273 = sVar61 + sVar258;
                  sVar275 = sVar63 + sVar259;
                  sVar277 = sVar65 + sVar260;
                  sVar279 = sVar67 + sVar261;
                  sVar11 = sVar53 + sVar11;
                  sVar165 = sVar55 + sVar165;
                  sVar168 = sVar57 + sVar168;
                  sVar171 = sVar59 + sVar171;
                  sVar174 = sVar61 + sVar174;
                  sVar176 = sVar63 + sVar176;
                  sVar180 = sVar65 + sVar180;
                  sVar182 = sVar67 + sVar182;
                  auVar206 = NEON_ext(auVar253,auVar253,8,1);
                  sVar205 = sVar262 + auVar207._0_2_;
                  sVar208 = sVar267 + auVar207._2_2_;
                  sVar209 = sVar269 + auVar207._4_2_;
                  sVar210 = sVar271 + auVar207._6_2_;
                  sVar211 = sVar273 + auVar207._8_2_;
                  sVar212 = sVar275 + auVar207._10_2_;
                  sVar213 = sVar277 + auVar207._12_2_;
                  sVar214 = sVar279 + auVar207._14_2_;
                  sVar263 = sVar262 + sVar254;
                  sVar268 = sVar267 + sVar255;
                  sVar270 = sVar269 + sVar256;
                  sVar272 = sVar271 + sVar257;
                  sVar274 = sVar273 + sVar258;
                  sVar276 = sVar275 + sVar259;
                  sVar278 = sVar277 + sVar260;
                  sVar280 = sVar279 + sVar261;
                  *(undefined8 *)((long)pvVar95 + lVar75 + lVar83) = auVar253._0_8_;
                  *(long *)((long)pvVar95 + lVar75 + lVar68) = auVar206._0_8_;
                  auVar281._0_8_ =
                       CONCAT17((char)((ushort)sVar182 >> 8),
                                CONCAT16((char)((ushort)sVar180 >> 8),
                                         CONCAT15((char)((ushort)sVar176 >> 8),
                                                  CONCAT14((char)((ushort)sVar174 >> 8),
                                                           CONCAT13((char)((ushort)sVar171 >> 8),
                                                                    CONCAT12((char)((ushort)sVar168
                                                                                   >> 8),
                                                                             CONCAT11((char)((ushort
                                                  )sVar165 >> 8),(char)((ushort)sVar11 >> 8))))))));
                  auVar281[8] = (char)((ushort)sVar205 >> 8);
                  auVar281[9] = (char)((ushort)sVar208 >> 8);
                  auVar281[10] = (char)((ushort)sVar209 >> 8);
                  auVar281[0xb] = (char)((ushort)sVar210 >> 8);
                  auVar281[0xc] = (char)((ushort)sVar211 >> 8);
                  auVar281[0xd] = (char)((ushort)sVar212 >> 8);
                  auVar281[0xe] = (char)((ushort)sVar213 >> 8);
                  auVar281[0xf] = (char)((ushort)sVar214 >> 8);
                  sVar197 = sVar263 + sVar197;
                  sVar215 = sVar268 + sVar215;
                  sVar216 = sVar270 + sVar216;
                  sVar217 = sVar272 + sVar217;
                  sVar218 = sVar274 + sVar218;
                  sVar219 = sVar276 + sVar219;
                  sVar220 = sVar278 + sVar220;
                  sVar221 = sVar280 + sVar221;
                  auVar206 = NEON_ext(auVar281,auVar281,8,1);
                  sVar222 = sVar263 + sVar254 + sVar222;
                  sVar223 = sVar268 + sVar255 + sVar223;
                  sVar224 = sVar270 + sVar256 + sVar224;
                  sVar225 = sVar272 + sVar257 + sVar225;
                  sVar226 = sVar274 + sVar258 + sVar226;
                  sVar227 = sVar276 + sVar259 + sVar227;
                  sVar228 = sVar278 + sVar260 + sVar228;
                  sVar229 = sVar280 + sVar261 + sVar229;
                  *(undefined8 *)((long)pvVar95 + lVar75 + lVar69) = auVar281._0_8_;
                  *(long *)((long)pvVar95 + lVar75 + lVar70) = auVar206._0_8_;
                  auVar264._0_8_ =
                       CONCAT17((char)((ushort)sVar221 >> 8),
                                CONCAT16((char)((ushort)sVar220 >> 8),
                                         CONCAT15((char)((ushort)sVar219 >> 8),
                                                  CONCAT14((char)((ushort)sVar218 >> 8),
                                                           CONCAT13((char)((ushort)sVar217 >> 8),
                                                                    CONCAT12((char)((ushort)sVar216
                                                                                   >> 8),
                                                                             CONCAT11((char)((ushort
                                                  )sVar215 >> 8),(char)((ushort)sVar197 >> 8))))))))
                  ;
                  auVar264[8] = (char)((ushort)sVar222 >> 8);
                  auVar264[9] = (char)((ushort)sVar223 >> 8);
                  auVar264[10] = (char)((ushort)sVar224 >> 8);
                  auVar264[0xb] = (char)((ushort)sVar225 >> 8);
                  auVar264[0xc] = (char)((ushort)sVar226 >> 8);
                  auVar264[0xd] = (char)((ushort)sVar227 >> 8);
                  auVar264[0xe] = (char)((ushort)sVar228 >> 8);
                  auVar264[0xf] = (char)((ushort)sVar229 >> 8);
                  auVar206 = NEON_ext(auVar264,auVar264,8,1);
                  sVar254 = (sVar263 + sVar254) * 2;
                  sVar255 = (sVar268 + sVar255) * 2;
                  sVar256 = (sVar270 + sVar256) * 2;
                  sVar257 = (sVar272 + sVar257) * 2;
                  sVar258 = (sVar274 + sVar258) * 2;
                  sVar259 = (sVar276 + sVar259) * 2;
                  sVar260 = (sVar278 + sVar260) * 2;
                  sVar261 = (sVar280 + sVar261) * 2;
                  *(undefined8 *)((long)pvVar95 + lVar75 + lVar71) = auVar264._0_8_;
                  *(long *)((long)pvVar95 + lVar75 + lVar72) = auVar206._0_8_;
                  lVar75 = 7;
                  iVar73 = iVar86;
                  do {
                    sVar232 = sVar232 + sVar25 * 2;
                    sVar233 = sVar233 + sVar27 * 2;
                    sVar234 = sVar234 + sVar29 * 2;
                    sVar235 = sVar235 + sVar31 * 2;
                    sVar236 = sVar236 + sVar33 * 2;
                    sVar237 = sVar237 + sVar35 * 2;
                    sVar238 = sVar238 + sVar37 * 2;
                    sVar239 = sVar239 + sVar39 * 2;
                    sVar177 = sVar177 + sVar24 * 2;
                    sVar181 = sVar181 + sVar26 * 2;
                    sVar183 = sVar183 + sVar28 * 2;
                    sVar185 = sVar185 + sVar30 * 2;
                    sVar187 = sVar187 + sVar32 * 2;
                    sVar189 = sVar189 + sVar34 * 2;
                    sVar191 = sVar191 + sVar36 * 2;
                    sVar193 = sVar193 + sVar38 * 2;
                    lVar76 = (long)iVar73;
                    sVar16 = sVar16 + sVar240 * 2;
                    sVar17 = sVar17 + sVar243 * 2;
                    sVar18 = sVar18 + sVar244 * 2;
                    sVar19 = sVar19 + sVar245 * 2;
                    sVar184 = sVar184 + sVar246 * 2;
                    sVar186 = sVar186 + sVar247 * 2;
                    sVar188 = sVar188 + sVar248 * 2;
                    sVar190 = sVar190 + sVar249 * 2;
                    sVar166 = sVar166 + sVar52 * 2;
                    sVar169 = sVar169 + sVar54 * 2;
                    sVar172 = sVar172 + sVar56 * 2;
                    sVar175 = sVar175 + sVar58 * 2;
                    sVar192 = sVar192 + sVar60 * 2;
                    sVar194 = sVar194 + sVar62 * 2;
                    sVar195 = sVar195 + sVar64 * 2;
                    sVar196 = sVar196 + sVar66 * 2;
                    auVar265._0_8_ =
                         CONCAT17((char)((ushort)sVar239 >> 8),
                                  CONCAT16((char)((ushort)sVar238 >> 8),
                                           CONCAT15((char)((ushort)sVar237 >> 8),
                                                    CONCAT14((char)((ushort)sVar236 >> 8),
                                                             CONCAT13((char)((ushort)sVar235 >> 8),
                                                                      CONCAT12((char)((ushort)
                                                  sVar234 >> 8),
                                                  CONCAT11((char)((ushort)sVar233 >> 8),
                                                           (char)((ushort)sVar232 >> 8))))))));
                    auVar265[8] = (char)((ushort)sVar177 >> 8);
                    auVar265[9] = (char)((ushort)sVar181 >> 8);
                    auVar265[10] = (char)((ushort)sVar183 >> 8);
                    auVar265[0xb] = (char)((ushort)sVar185 >> 8);
                    auVar265[0xc] = (char)((ushort)sVar187 >> 8);
                    auVar265[0xd] = (char)((ushort)sVar189 >> 8);
                    auVar265[0xe] = (char)((ushort)sVar191 >> 8);
                    auVar265[0xf] = (char)((ushort)sVar193 >> 8);
                    sVar11 = sVar11 + sVar53 * 2;
                    sVar165 = sVar165 + sVar55 * 2;
                    sVar168 = sVar168 + sVar57 * 2;
                    sVar171 = sVar171 + sVar59 * 2;
                    sVar174 = sVar174 + sVar61 * 2;
                    sVar176 = sVar176 + sVar63 * 2;
                    sVar180 = sVar180 + sVar65 * 2;
                    sVar182 = sVar182 + sVar67 * 2;
                    sVar205 = sVar205 + sVar262 * 2;
                    sVar208 = sVar208 + sVar267 * 2;
                    sVar209 = sVar209 + sVar269 * 2;
                    sVar210 = sVar210 + sVar271 * 2;
                    sVar211 = sVar211 + sVar273 * 2;
                    sVar212 = sVar212 + sVar275 * 2;
                    sVar213 = sVar213 + sVar277 * 2;
                    sVar214 = sVar214 + sVar279 * 2;
                    auVar282._0_8_ =
                         CONCAT17((char)((ushort)sVar190 >> 8),
                                  CONCAT16((char)((ushort)sVar188 >> 8),
                                           CONCAT15((char)((ushort)sVar186 >> 8),
                                                    CONCAT14((char)((ushort)sVar184 >> 8),
                                                             CONCAT13((char)((ushort)sVar19 >> 8),
                                                                      CONCAT12((char)((ushort)sVar18
                                                                                     >> 8),
                                                                               CONCAT11((char)((
                                                  ushort)sVar17 >> 8),(char)((ushort)sVar16 >> 8))))
                                                  ))));
                    auVar282[8] = (char)((ushort)sVar166 >> 8);
                    auVar282[9] = (char)((ushort)sVar169 >> 8);
                    auVar282[10] = (char)((ushort)sVar172 >> 8);
                    auVar282[0xb] = (char)((ushort)sVar175 >> 8);
                    auVar282[0xc] = (char)((ushort)sVar192 >> 8);
                    auVar282[0xd] = (char)((ushort)sVar194 >> 8);
                    auVar282[0xe] = (char)((ushort)sVar195 >> 8);
                    auVar282[0xf] = (char)((ushort)sVar196 >> 8);
                    *(undefined8 *)((long)pvVar95 + lVar76) = auVar265._0_8_;
                    auVar206 = NEON_ext(auVar265,auVar265,8,1);
                    sVar197 = sVar197 + sVar263 * 2;
                    sVar215 = sVar215 + sVar268 * 2;
                    sVar216 = sVar216 + sVar270 * 2;
                    sVar217 = sVar217 + sVar272 * 2;
                    sVar218 = sVar218 + sVar274 * 2;
                    sVar219 = sVar219 + sVar276 * 2;
                    sVar220 = sVar220 + sVar278 * 2;
                    sVar221 = sVar221 + sVar280 * 2;
                    sVar222 = sVar222 + sVar254;
                    sVar223 = sVar223 + sVar255;
                    sVar224 = sVar224 + sVar256;
                    sVar225 = sVar225 + sVar257;
                    sVar226 = sVar226 + sVar258;
                    sVar227 = sVar227 + sVar259;
                    sVar228 = sVar228 + sVar260;
                    sVar229 = sVar229 + sVar261;
                    *(long *)((long)pvVar95 + lVar76 + __n) = auVar206._0_8_;
                    auVar266._0_8_ =
                         CONCAT17((char)((ushort)sVar182 >> 8),
                                  CONCAT16((char)((ushort)sVar180 >> 8),
                                           CONCAT15((char)((ushort)sVar176 >> 8),
                                                    CONCAT14((char)((ushort)sVar174 >> 8),
                                                             CONCAT13((char)((ushort)sVar171 >> 8),
                                                                      CONCAT12((char)((ushort)
                                                  sVar168 >> 8),
                                                  CONCAT11((char)((ushort)sVar165 >> 8),
                                                           (char)((ushort)sVar11 >> 8))))))));
                    auVar266[8] = (char)((ushort)sVar205 >> 8);
                    auVar266[9] = (char)((ushort)sVar208 >> 8);
                    auVar266[10] = (char)((ushort)sVar209 >> 8);
                    auVar266[0xb] = (char)((ushort)sVar210 >> 8);
                    auVar266[0xc] = (char)((ushort)sVar211 >> 8);
                    auVar266[0xd] = (char)((ushort)sVar212 >> 8);
                    auVar266[0xe] = (char)((ushort)sVar213 >> 8);
                    auVar266[0xf] = (char)((ushort)sVar214 >> 8);
                    *(undefined8 *)((long)pvVar95 + lVar76 + lVar83) = auVar282._0_8_;
                    auVar206 = NEON_ext(auVar282,auVar282,8,1);
                    *(long *)((long)pvVar95 + lVar76 + lVar68) = auVar206._0_8_;
                    auVar283._0_8_ =
                         CONCAT17((char)((ushort)sVar221 >> 8),
                                  CONCAT16((char)((ushort)sVar220 >> 8),
                                           CONCAT15((char)((ushort)sVar219 >> 8),
                                                    CONCAT14((char)((ushort)sVar218 >> 8),
                                                             CONCAT13((char)((ushort)sVar217 >> 8),
                                                                      CONCAT12((char)((ushort)
                                                  sVar216 >> 8),
                                                  CONCAT11((char)((ushort)sVar215 >> 8),
                                                           (char)((ushort)sVar197 >> 8))))))));
                    auVar283[8] = (char)((ushort)sVar222 >> 8);
                    auVar283[9] = (char)((ushort)sVar223 >> 8);
                    auVar283[10] = (char)((ushort)sVar224 >> 8);
                    auVar283[0xb] = (char)((ushort)sVar225 >> 8);
                    auVar283[0xc] = (char)((ushort)sVar226 >> 8);
                    auVar283[0xd] = (char)((ushort)sVar227 >> 8);
                    auVar283[0xe] = (char)((ushort)sVar228 >> 8);
                    auVar283[0xf] = (char)((ushort)sVar229 >> 8);
                    *(undefined8 *)((long)pvVar95 + lVar76 + lVar69) = auVar266._0_8_;
                    auVar206 = NEON_ext(auVar266,auVar266,8,1);
                    lVar75 = lVar75 + -1;
                    *(long *)((long)pvVar95 + lVar76 + lVar70) = auVar206._0_8_;
                    auVar206 = NEON_ext(auVar283,auVar283,8,1);
                    iVar73 = iVar73 + param_4;
                    *(undefined8 *)((long)pvVar95 + lVar76 + lVar71) = auVar283._0_8_;
                    *(long *)((long)pvVar95 + lVar76 + lVar72) = auVar206._0_8_;
                  } while (lVar75 != 0);
                  sVar232 = sVar232 + sVar25;
                  sVar233 = sVar233 + sVar27;
                  sVar234 = sVar234 + sVar29;
                  sVar235 = sVar235 + sVar31;
                  sVar236 = sVar236 + sVar33;
                  sVar237 = sVar237 + sVar35;
                  sVar238 = sVar238 + sVar37;
                  sVar239 = sVar239 + sVar39;
                  auVar179._0_2_ = sVar177 + ((short)(sVar24 * 2) >> 1);
                  auVar179._2_2_ = sVar181 + ((short)(sVar26 * 2) >> 1);
                  auVar179._4_2_ = sVar183 + ((short)(sVar28 * 2) >> 1);
                  auVar179._6_2_ = sVar185 + ((short)(sVar30 * 2) >> 1);
                  auVar179._8_2_ = sVar187 + ((short)(sVar32 * 2) >> 1);
                  auVar179._10_2_ = sVar189 + ((short)(sVar34 * 2) >> 1);
                  auVar179._12_2_ = sVar191 + ((short)(sVar36 * 2) >> 1);
                  auVar179._14_2_ = sVar193 + ((short)(sVar38 * 2) >> 1);
                  sVar16 = sVar16 + ((short)(sVar240 * 2) >> 1);
                  sVar17 = sVar17 + ((short)(sVar243 * 2) >> 1);
                  uVar157 = (undefined1)((ushort)sVar17 >> 8);
                  sVar18 = sVar18 + ((short)(sVar244 * 2) >> 1);
                  uVar160 = (undefined1)((ushort)sVar18 >> 8);
                  sVar19 = sVar19 + ((short)(sVar245 * 2) >> 1);
                  uVar163 = (undefined1)((ushort)sVar19 >> 8);
                  sVar184 = sVar184 + ((short)(sVar246 * 2) >> 1);
                  sVar186 = sVar186 + ((short)(sVar247 * 2) >> 1);
                  sVar188 = sVar188 + ((short)(sVar248 * 2) >> 1);
                  sVar190 = sVar190 + ((short)(sVar249 * 2) >> 1);
                  sVar166 = sVar166 + ((short)(sVar52 * 2) >> 1);
                  sVar169 = sVar169 + ((short)(sVar54 * 2) >> 1);
                  uVar122 = (undefined1)((ushort)sVar169 >> 8);
                  sVar172 = sVar172 + ((short)(sVar56 * 2) >> 1);
                  uVar123 = (undefined1)((ushort)sVar172 >> 8);
                  sVar175 = sVar175 + ((short)(sVar58 * 2) >> 1);
                  uVar124 = (undefined1)((ushort)sVar175 >> 8);
                  sVar192 = sVar192 + ((short)(sVar60 * 2) >> 1);
                  sVar194 = sVar194 + ((short)(sVar62 * 2) >> 1);
                  sVar195 = sVar195 + ((short)(sVar64 * 2) >> 1);
                  sVar196 = sVar196 + ((short)(sVar66 * 2) >> 1);
                  sVar11 = sVar11 + ((short)(sVar53 * 2) >> 1);
                  sVar165 = sVar165 + ((short)(sVar55 * 2) >> 1);
                  uVar198 = (undefined1)((ushort)sVar165 >> 8);
                  sVar168 = sVar168 + ((short)(sVar57 * 2) >> 1);
                  uVar199 = (undefined1)((ushort)sVar168 >> 8);
                  sVar171 = sVar171 + ((short)(sVar59 * 2) >> 1);
                  uVar200 = (undefined1)((ushort)sVar171 >> 8);
                  sVar174 = sVar174 + ((short)(sVar61 * 2) >> 1);
                  uVar201 = (undefined1)((ushort)sVar174 >> 8);
                  sVar176 = sVar176 + ((short)(sVar63 * 2) >> 1);
                  uVar202 = (undefined1)((ushort)sVar176 >> 8);
                  sVar180 = sVar180 + ((short)(sVar65 * 2) >> 1);
                  uVar203 = (undefined1)((ushort)sVar180 >> 8);
                  sVar182 = sVar182 + ((short)(sVar67 * 2) >> 1);
                  uVar204 = (undefined1)((ushort)sVar182 >> 8);
                  auVar207._0_2_ = sVar205 + ((short)(sVar262 * 2) >> 1);
                  auVar207._2_2_ = sVar208 + ((short)(sVar267 * 2) >> 1);
                  auVar207._4_2_ = sVar209 + ((short)(sVar269 * 2) >> 1);
                  auVar207._6_2_ = sVar210 + ((short)(sVar271 * 2) >> 1);
                  auVar207._8_2_ = sVar211 + ((short)(sVar273 * 2) >> 1);
                  auVar207._10_2_ = sVar212 + ((short)(sVar275 * 2) >> 1);
                  auVar207._12_2_ = sVar213 + ((short)(sVar277 * 2) >> 1);
                  auVar207._14_2_ = sVar214 + ((short)(sVar279 * 2) >> 1);
                  sVar197 = sVar197 + ((short)(sVar263 * 2) >> 1);
                  sVar215 = sVar215 + ((short)(sVar268 * 2) >> 1);
                  sVar216 = sVar216 + ((short)(sVar270 * 2) >> 1);
                  sVar217 = sVar217 + ((short)(sVar272 * 2) >> 1);
                  sVar218 = sVar218 + ((short)(sVar274 * 2) >> 1);
                  sVar219 = sVar219 + ((short)(sVar276 * 2) >> 1);
                  sVar220 = sVar220 + ((short)(sVar278 * 2) >> 1);
                  sVar221 = sVar221 + ((short)(sVar280 * 2) >> 1);
                  sVar222 = sVar222 + (sVar254 >> 1);
                  sVar223 = sVar223 + (sVar255 >> 1);
                  sVar224 = sVar224 + (sVar256 >> 1);
                  sVar225 = sVar225 + (sVar257 >> 1);
                  sVar226 = sVar226 + (sVar258 >> 1);
                  sVar227 = sVar227 + (sVar259 >> 1);
                  sVar228 = sVar228 + (sVar260 >> 1);
                  sVar229 = sVar229 + (sVar261 >> 1);
                  iVar86 = iVar86 + iVar4;
                } while (uVar84 != uVar99);
                uVar100 = (undefined1)((ushort)sVar232 >> 8);
                uVar104 = (undefined1)((ushort)sVar233 >> 8);
                uVar106 = (undefined1)((ushort)sVar234 >> 8);
                uVar108 = (undefined1)((ushort)sVar235 >> 8);
                uVar110 = (undefined1)((ushort)sVar236 >> 8);
                uVar113 = (undefined1)((ushort)sVar237 >> 8);
                uVar116 = (undefined1)((ushort)sVar238 >> 8);
                uVar119 = (undefined1)((ushort)sVar239 >> 8);
                uVar125 = (undefined1)((ushort)auVar179._0_2_ >> 8);
                uVar129 = (undefined1)((ushort)auVar179._2_2_ >> 8);
                uVar132 = (undefined1)((ushort)auVar179._4_2_ >> 8);
                uVar135 = (undefined1)((ushort)auVar179._6_2_ >> 8);
                uVar138 = (undefined1)((ushort)auVar179._8_2_ >> 8);
                uVar142 = (undefined1)((ushort)auVar179._10_2_ >> 8);
                uVar146 = (undefined1)((ushort)auVar179._12_2_ >> 8);
                uVar150 = (undefined1)((ushort)auVar179._14_2_ >> 8);
                uVar101 = (undefined1)((ushort)sVar16 >> 8);
                uVar111 = (undefined1)((ushort)sVar184 >> 8);
                uVar114 = (undefined1)((ushort)sVar186 >> 8);
                uVar117 = (undefined1)((ushort)sVar188 >> 8);
                uVar120 = (undefined1)((ushort)sVar190 >> 8);
                uVar126 = (undefined1)((ushort)sVar166 >> 8);
                uVar139 = (undefined1)((ushort)sVar192 >> 8);
                uVar143 = (undefined1)((ushort)sVar194 >> 8);
                uVar147 = (undefined1)((ushort)sVar195 >> 8);
                uVar151 = (undefined1)((ushort)sVar196 >> 8);
                uVar102 = (undefined1)((ushort)sVar11 >> 8);
                uVar127 = (undefined1)((ushort)auVar207._0_2_ >> 8);
                uVar130 = (undefined1)((ushort)auVar207._2_2_ >> 8);
                uVar133 = (undefined1)((ushort)auVar207._4_2_ >> 8);
                uVar136 = (undefined1)((ushort)auVar207._6_2_ >> 8);
                uVar140 = (undefined1)((ushort)auVar207._8_2_ >> 8);
                uVar144 = (undefined1)((ushort)auVar207._10_2_ >> 8);
                uVar148 = (undefined1)((ushort)auVar207._12_2_ >> 8);
                uVar152 = (undefined1)((ushort)auVar207._14_2_ >> 8);
                uVar103 = (undefined1)((ushort)sVar197 >> 8);
                uVar105 = (undefined1)((ushort)sVar215 >> 8);
                uVar107 = (undefined1)((ushort)sVar216 >> 8);
                uVar109 = (undefined1)((ushort)sVar217 >> 8);
                uVar112 = (undefined1)((ushort)sVar218 >> 8);
                uVar115 = (undefined1)((ushort)sVar219 >> 8);
                uVar118 = (undefined1)((ushort)sVar220 >> 8);
                uVar121 = (undefined1)((ushort)sVar221 >> 8);
                uVar128 = (undefined1)((ushort)sVar222 >> 8);
                uVar131 = (undefined1)((ushort)sVar223 >> 8);
                uVar134 = (undefined1)((ushort)sVar224 >> 8);
                uVar137 = (undefined1)((ushort)sVar225 >> 8);
                uVar141 = (undefined1)((ushort)sVar226 >> 8);
                uVar145 = (undefined1)((ushort)sVar227 >> 8);
                uVar149 = (undefined1)((ushort)sVar228 >> 8);
                uVar153 = (undefined1)((ushort)sVar229 >> 8);
                auVar22[1] = uVar104;
                auVar22[0] = uVar100;
                auVar22[2] = uVar106;
                auVar22[3] = uVar108;
                auVar22[4] = uVar110;
                auVar22[5] = uVar113;
                auVar22[6] = uVar116;
                auVar22[7] = uVar119;
                auVar22[8] = uVar125;
                auVar22[9] = uVar129;
                auVar22[10] = uVar132;
                auVar22[0xb] = uVar135;
                auVar22[0xc] = uVar138;
                auVar22[0xd] = uVar142;
                auVar22[0xe] = uVar146;
                auVar22[0xf] = uVar150;
                auVar23[1] = uVar104;
                auVar23[0] = uVar100;
                auVar23[2] = uVar106;
                auVar23[3] = uVar108;
                auVar23[4] = uVar110;
                auVar23[5] = uVar113;
                auVar23[6] = uVar116;
                auVar23[7] = uVar119;
                auVar23[8] = uVar125;
                auVar23[9] = uVar129;
                auVar23[10] = uVar132;
                auVar23[0xb] = uVar135;
                auVar23[0xc] = uVar138;
                auVar23[0xd] = uVar142;
                auVar23[0xe] = uVar146;
                auVar23[0xf] = uVar150;
                auVar206 = NEON_ext(auVar22,auVar23,8,1);
                uVar230 = auVar206._0_8_;
                auVar42[1] = uVar157;
                auVar42[0] = uVar101;
                auVar42[2] = uVar160;
                auVar42[3] = uVar163;
                auVar42[4] = uVar111;
                auVar42[5] = uVar114;
                auVar42[6] = uVar117;
                auVar42[7] = uVar120;
                auVar42[8] = uVar126;
                auVar42[9] = uVar122;
                auVar42[10] = uVar123;
                auVar42[0xb] = uVar124;
                auVar42[0xc] = uVar139;
                auVar42[0xd] = uVar143;
                auVar42[0xe] = uVar147;
                auVar42[0xf] = uVar151;
                auVar43[1] = uVar157;
                auVar43[0] = uVar101;
                auVar43[2] = uVar160;
                auVar43[3] = uVar163;
                auVar43[4] = uVar111;
                auVar43[5] = uVar114;
                auVar43[6] = uVar117;
                auVar43[7] = uVar120;
                auVar43[8] = uVar126;
                auVar43[9] = uVar122;
                auVar43[10] = uVar123;
                auVar43[0xb] = uVar124;
                auVar43[0xc] = uVar139;
                auVar43[0xd] = uVar143;
                auVar43[0xe] = uVar147;
                auVar43[0xf] = uVar151;
                auVar206 = NEON_ext(auVar42,auVar43,8,1);
                uVar178 = auVar206._0_8_;
                auVar46[1] = uVar198;
                auVar46[0] = uVar102;
                auVar46[2] = uVar199;
                auVar46[3] = uVar200;
                auVar46[4] = uVar201;
                auVar46[5] = uVar202;
                auVar46[6] = uVar203;
                auVar46[7] = uVar204;
                auVar46[8] = uVar127;
                auVar46[9] = uVar130;
                auVar46[10] = uVar133;
                auVar46[0xb] = uVar136;
                auVar46[0xc] = uVar140;
                auVar46[0xd] = uVar144;
                auVar46[0xe] = uVar148;
                auVar46[0xf] = uVar152;
                auVar47[1] = uVar198;
                auVar47[0] = uVar102;
                auVar47[2] = uVar199;
                auVar47[3] = uVar200;
                auVar47[4] = uVar201;
                auVar47[5] = uVar202;
                auVar47[6] = uVar203;
                auVar47[7] = uVar204;
                auVar47[8] = uVar127;
                auVar47[9] = uVar130;
                auVar47[10] = uVar133;
                auVar47[0xb] = uVar136;
                auVar47[0xc] = uVar140;
                auVar47[0xd] = uVar144;
                auVar47[0xe] = uVar148;
                auVar47[0xf] = uVar152;
                auVar206 = NEON_ext(auVar46,auVar47,8,1);
                uVar231 = auVar206._0_8_;
                auVar50[1] = uVar105;
                auVar50[0] = uVar103;
                auVar50[2] = uVar107;
                auVar50[3] = uVar109;
                auVar50[4] = uVar112;
                auVar50[5] = uVar115;
                auVar50[6] = uVar118;
                auVar50[7] = uVar121;
                auVar50[8] = uVar128;
                auVar50[9] = uVar131;
                auVar50[10] = uVar134;
                auVar50[0xb] = uVar137;
                auVar50[0xc] = uVar141;
                auVar50[0xd] = uVar145;
                auVar50[0xe] = uVar149;
                auVar50[0xf] = uVar153;
                auVar51[1] = uVar105;
                auVar51[0] = uVar103;
                auVar51[2] = uVar107;
                auVar51[3] = uVar109;
                auVar51[4] = uVar112;
                auVar51[5] = uVar115;
                auVar51[6] = uVar118;
                auVar51[7] = uVar121;
                auVar51[8] = uVar128;
                auVar51[9] = uVar131;
                auVar51[10] = uVar134;
                auVar51[0xb] = uVar137;
                auVar51[0xc] = uVar141;
                auVar51[0xd] = uVar145;
                auVar51[0xe] = uVar149;
                auVar51[0xf] = uVar153;
                auVar206 = NEON_ext(auVar50,auVar51,8,1);
                uVar241 = auVar206._0_8_;
              }
              iVar80 = iVar80 + 8;
              lVar75 = (long)(int)((uVar6 * 8 | 4) * param_4 + iVar77);
              *(ulong *)((long)pvVar95 + lVar75) =
                   CONCAT17(uVar119,CONCAT16(uVar116,CONCAT15(uVar113,CONCAT14(uVar110,CONCAT13(
                                                  uVar108,CONCAT12(uVar106,CONCAT11(uVar104,uVar100)
                                                                  ))))));
              *(undefined8 *)((long)pvVar95 + lVar75 + __n) = uVar230;
              *(ulong *)((long)pvVar95 + lVar75 + lVar83) =
                   CONCAT17(uVar120,CONCAT16(uVar117,CONCAT15(uVar114,CONCAT14(uVar111,CONCAT13(
                                                  uVar163,CONCAT12(uVar160,CONCAT11(uVar157,uVar101)
                                                                  ))))));
              *(undefined8 *)((long)pvVar95 + lVar75 + lVar68) = uVar178;
              *(ulong *)((long)pvVar95 + lVar75 + lVar69) =
                   CONCAT17(uVar204,CONCAT16(uVar203,CONCAT15(uVar202,CONCAT14(uVar201,CONCAT13(
                                                  uVar200,CONCAT12(uVar199,CONCAT11(uVar198,uVar102)
                                                                  ))))));
              *(undefined8 *)((long)pvVar95 + lVar75 + lVar70) = uVar231;
              *(ulong *)((long)pvVar95 + lVar75 + lVar71) =
                   CONCAT17(uVar121,CONCAT16(uVar118,CONCAT15(uVar115,CONCAT14(uVar112,CONCAT13(
                                                  uVar109,CONCAT12(uVar107,CONCAT11(uVar105,uVar103)
                                                                  ))))));
              *(undefined8 *)((long)pvVar95 + lVar75 + lVar72) = uVar241;
              lVar75 = (long)(int)((uVar6 * 8 | 5) * param_4 + iVar77);
              *(ulong *)((long)pvVar95 + lVar75) =
                   CONCAT17(uVar119,CONCAT16(uVar116,CONCAT15(uVar113,CONCAT14(uVar110,CONCAT13(
                                                  uVar108,CONCAT12(uVar106,CONCAT11(uVar104,uVar100)
                                                                  ))))));
              *(undefined8 *)((long)pvVar95 + lVar75 + __n) = uVar230;
              *(ulong *)((long)pvVar95 + lVar75 + lVar83) =
                   CONCAT17(uVar120,CONCAT16(uVar117,CONCAT15(uVar114,CONCAT14(uVar111,CONCAT13(
                                                  uVar163,CONCAT12(uVar160,CONCAT11(uVar157,uVar101)
                                                                  ))))));
              *(undefined8 *)((long)pvVar95 + lVar75 + lVar68) = uVar178;
              *(ulong *)((long)pvVar95 + lVar75 + lVar69) =
                   CONCAT17(uVar204,CONCAT16(uVar203,CONCAT15(uVar202,CONCAT14(uVar201,CONCAT13(
                                                  uVar200,CONCAT12(uVar199,CONCAT11(uVar198,uVar102)
                                                                  ))))));
              *(undefined8 *)((long)pvVar95 + lVar75 + lVar70) = uVar231;
              *(ulong *)((long)pvVar95 + lVar75 + lVar71) =
                   CONCAT17(uVar121,CONCAT16(uVar118,CONCAT15(uVar115,CONCAT14(uVar112,CONCAT13(
                                                  uVar109,CONCAT12(uVar107,CONCAT11(uVar105,uVar103)
                                                                  ))))));
              *(undefined8 *)((long)pvVar95 + lVar75 + lVar72) = uVar241;
              lVar75 = (long)(int)((uVar6 * 8 | 6) * param_4 + iVar77);
              *(ulong *)((long)pvVar95 + lVar75) =
                   CONCAT17(uVar119,CONCAT16(uVar116,CONCAT15(uVar113,CONCAT14(uVar110,CONCAT13(
                                                  uVar108,CONCAT12(uVar106,CONCAT11(uVar104,uVar100)
                                                                  ))))));
              *(undefined8 *)((long)pvVar95 + lVar75 + __n) = uVar230;
              *(ulong *)((long)pvVar95 + lVar75 + lVar83) =
                   CONCAT17(uVar120,CONCAT16(uVar117,CONCAT15(uVar114,CONCAT14(uVar111,CONCAT13(
                                                  uVar163,CONCAT12(uVar160,CONCAT11(uVar157,uVar101)
                                                                  ))))));
              *(undefined8 *)((long)pvVar95 + lVar75 + lVar68) = uVar178;
              *(ulong *)((long)pvVar95 + lVar75 + lVar69) =
                   CONCAT17(uVar204,CONCAT16(uVar203,CONCAT15(uVar202,CONCAT14(uVar201,CONCAT13(
                                                  uVar200,CONCAT12(uVar199,CONCAT11(uVar198,uVar102)
                                                                  ))))));
              *(undefined8 *)((long)pvVar95 + lVar75 + lVar70) = uVar231;
              *(ulong *)((long)pvVar95 + lVar75 + lVar71) =
                   CONCAT17(uVar121,CONCAT16(uVar118,CONCAT15(uVar115,CONCAT14(uVar112,CONCAT13(
                                                  uVar109,CONCAT12(uVar107,CONCAT11(uVar105,uVar103)
                                                                  ))))));
              *(undefined8 *)((long)pvVar95 + lVar75 + lVar72) = uVar241;
              lVar79 = lVar79 + 8;
              lVar75 = (long)(int)((uVar6 * 8 | 7) * param_4 + iVar77);
              *(ulong *)((long)pvVar95 + lVar75) =
                   CONCAT17(uVar119,CONCAT16(uVar116,CONCAT15(uVar113,CONCAT14(uVar110,CONCAT13(
                                                  uVar108,CONCAT12(uVar106,CONCAT11(uVar104,uVar100)
                                                                  ))))));
              *(undefined8 *)((long)pvVar95 + lVar75 + __n) = uVar230;
              *(ulong *)((long)pvVar95 + lVar75 + lVar83) =
                   CONCAT17(uVar120,CONCAT16(uVar117,CONCAT15(uVar114,CONCAT14(uVar111,CONCAT13(
                                                  uVar163,CONCAT12(uVar160,CONCAT11(uVar157,uVar101)
                                                                  ))))));
              *(undefined8 *)((long)pvVar95 + lVar75 + lVar68) = uVar178;
              *(ulong *)((long)pvVar95 + lVar75 + lVar69) =
                   CONCAT17(uVar204,CONCAT16(uVar203,CONCAT15(uVar202,CONCAT14(uVar201,CONCAT13(
                                                  uVar200,CONCAT12(uVar199,CONCAT11(uVar198,uVar102)
                                                                  ))))));
              *(undefined8 *)((long)pvVar95 + lVar75 + lVar70) = uVar231;
              *(ulong *)((long)pvVar95 + lVar75 + lVar71) =
                   CONCAT17(uVar121,CONCAT16(uVar118,CONCAT15(uVar115,CONCAT14(uVar112,CONCAT13(
                                                  uVar109,CONCAT12(uVar107,CONCAT11(uVar105,uVar103)
                                                                  ))))));
              *(undefined8 *)((long)pvVar95 + lVar75 + lVar72) = uVar241;
            } while (lVar79 < lVar93);
          }
          iVar81 = iVar81 + 1;
          pvVar95 = (void *)((long)pvVar95 + (-(uVar87 >> 0x1f) & 0xffffffc000000000 | uVar87 << 6))
          ;
          lVar92 = lVar92 + uVar98;
        } while (iVar81 != param_2 + -1);
      }
      if (0 < param_4) {
        lVar79 = 0;
        iVar80 = param_4 * 6;
        iVar81 = param_4 * 7;
        do {
          uVar230 = *(undefined8 *)(lVar92 + lVar79);
          uVar100 = (undefined1)((ulong)uVar230 >> 8);
          uVar101 = (undefined1)((ulong)uVar230 >> 0x10);
          uVar102 = (undefined1)((ulong)uVar230 >> 0x18);
          *(undefined8 *)((long)pvVar95 + lVar79) = uVar230;
          *(undefined8 *)((long)pvVar95 + lVar79 + lVar93) = uVar230;
          *(undefined8 *)((long)pvVar95 + lVar79 + lVar96) = uVar230;
          *(undefined8 *)((long)pvVar95 + lVar79 + lVar94) = uVar230;
          sVar16 = CONCAT11((char)uVar230,0x80);
          sVar17 = CONCAT11(uVar100,0x80);
          sVar18 = CONCAT11(uVar101,0x80);
          sVar19 = CONCAT11(uVar102,0x80);
          uVar164 = (short)(char)((ulong)uVar230 >> 0x20) << 8 | 0x80;
          uVar167 = (short)(char)((ulong)uVar230 >> 0x28) << 8 | 0x80;
          uVar170 = (short)(char)((ulong)uVar230 >> 0x30) << 8 | 0x80;
          uVar173 = (short)(char)((ulong)uVar230 >> 0x38) << 8 | 0x80;
          iVar77 = (int)lVar79;
          sVar166 = CONCAT11((char)uVar230,0x80);
          sVar169 = CONCAT11(uVar100,0x80);
          sVar172 = CONCAT11(uVar101,0x80);
          sVar175 = CONCAT11(uVar102,0x80);
          if (1 < param_3) {
            uVar84 = 0;
            iVar73 = iVar80;
            iVar86 = iVar81;
            do {
              iVar82 = (int)uVar84;
              lVar83 = uVar84 * lVar93;
              uVar84 = uVar84 + 1;
              uVar178 = *(undefined8 *)(lVar92 + lVar79 + lVar83);
              uVar230 = *(undefined8 *)(lVar92 + lVar79 + uVar84 * lVar93);
              iVar82 = iVar77 + iVar82 * param_4 * 8 + iVar3;
              uVar88 = 0;
              sVar169 = (ushort)(byte)uVar230 - (ushort)(byte)uVar178;
              sVar172 = (ushort)(byte)((ulong)uVar230 >> 8) - (ushort)(byte)((ulong)uVar178 >> 8);
              sVar175 = (ushort)(byte)((ulong)uVar230 >> 0x10) -
                        (ushort)(byte)((ulong)uVar178 >> 0x10);
              sVar11 = (ushort)(byte)((ulong)uVar230 >> 0x18) -
                       (ushort)(byte)((ulong)uVar178 >> 0x18);
              sVar194 = (ushort)(byte)((ulong)uVar230 >> 0x20) -
                        (ushort)(byte)((ulong)uVar178 >> 0x20);
              sVar195 = (ushort)(byte)((ulong)uVar230 >> 0x28) -
                        (ushort)(byte)((ulong)uVar178 >> 0x28);
              sVar196 = (ushort)(byte)((ulong)uVar230 >> 0x30) -
                        (ushort)(byte)((ulong)uVar178 >> 0x30);
              sVar197 = (ushort)(byte)((ulong)uVar230 >> 0x38) -
                        (ushort)(byte)((ulong)uVar178 >> 0x38);
              sVar176 = sVar169 * 0x10;
              sVar180 = sVar172 * 0x10;
              sVar182 = sVar175 * 0x10;
              sVar184 = sVar11 * 0x10;
              sVar186 = sVar194 * 0x10;
              sVar188 = sVar195 * 0x10;
              sVar190 = sVar196 * 0x10;
              sVar192 = sVar197 * 0x10;
              sVar169 = sVar169 * 0x20;
              sVar172 = sVar172 * 0x20;
              sVar175 = sVar175 * 0x20;
              sVar11 = sVar11 * 0x20;
              sVar194 = sVar194 * 0x20;
              sVar195 = sVar195 * 0x20;
              sVar196 = sVar196 * 0x20;
              sVar197 = sVar197 * 0x20;
              sVar16 = sVar176 + sVar16;
              sVar17 = sVar180 + sVar17;
              uVar109 = (undefined1)((ushort)sVar17 >> 8);
              sVar18 = sVar182 + sVar18;
              uVar110 = (undefined1)((ushort)sVar18 >> 8);
              sVar19 = sVar184 + sVar19;
              uVar111 = (undefined1)((ushort)sVar19 >> 8);
              sVar165 = sVar186 + uVar164;
              uVar112 = (undefined1)((ushort)sVar165 >> 8);
              sVar168 = sVar188 + uVar167;
              uVar113 = (undefined1)((ushort)sVar168 >> 8);
              sVar171 = sVar190 + uVar170;
              uVar114 = (undefined1)((ushort)sVar171 >> 8);
              sVar174 = sVar192 + uVar173;
              uVar115 = (undefined1)((ushort)sVar174 >> 8);
              sVar166 = sVar16 + sVar169;
              sVar17 = sVar17 + sVar172;
              uVar106 = (undefined1)((ushort)sVar17 >> 8);
              sVar18 = sVar18 + sVar175;
              uVar107 = (undefined1)((ushort)sVar18 >> 8);
              sVar19 = sVar19 + sVar11;
              uVar108 = (undefined1)((ushort)sVar19 >> 8);
              sVar165 = sVar165 + sVar194;
              sVar168 = sVar168 + sVar195;
              sVar171 = sVar171 + sVar196;
              sVar174 = sVar174 + sVar197;
              uVar100 = (undefined1)((ushort)sVar16 >> 8);
              uVar101 = (undefined1)((ushort)sVar166 >> 8);
              uVar102 = (undefined1)((ushort)sVar165 >> 8);
              uVar103 = (undefined1)((ushort)sVar168 >> 8);
              uVar104 = (undefined1)((ushort)sVar171 >> 8);
              uVar105 = (undefined1)((ushort)sVar174 >> 8);
              iVar89 = 0;
              auVar12[1] = uVar109;
              auVar12[0] = uVar100;
              auVar12[2] = uVar110;
              auVar12[3] = uVar111;
              auVar12[4] = uVar112;
              auVar12[5] = uVar113;
              auVar12[6] = uVar114;
              auVar12[7] = uVar115;
              auVar12[8] = uVar101;
              auVar12[9] = uVar106;
              auVar12[10] = uVar107;
              auVar12[0xb] = uVar108;
              auVar12[0xc] = uVar102;
              auVar12[0xd] = uVar103;
              auVar12[0xe] = uVar104;
              auVar12[0xf] = uVar105;
              auVar13[1] = uVar109;
              auVar13[0] = uVar100;
              auVar13[2] = uVar110;
              auVar13[3] = uVar111;
              auVar13[4] = uVar112;
              auVar13[5] = uVar113;
              auVar13[6] = uVar114;
              auVar13[7] = uVar115;
              auVar13[8] = uVar101;
              auVar13[9] = uVar106;
              auVar13[10] = uVar107;
              auVar13[0xb] = uVar108;
              auVar13[0xc] = uVar102;
              auVar13[0xd] = uVar103;
              auVar13[0xe] = uVar104;
              auVar13[0xf] = uVar105;
              auVar206 = NEON_ext(auVar12,auVar13,8,1);
              *(ulong *)((long)pvVar95 + (long)iVar82) =
                   CONCAT17(uVar115,CONCAT16(uVar114,CONCAT15(uVar113,CONCAT14(uVar112,CONCAT13(
                                                  uVar111,CONCAT12(uVar110,CONCAT11(uVar109,uVar100)
                                                                  ))))));
              *(long *)((long)pvVar95 + (long)(iVar82 + param_4)) = auVar206._0_8_;
              do {
                sVar16 = sVar166 + sVar169;
                uVar109 = (undefined1)((ushort)(sVar17 + sVar172) >> 8);
                uVar110 = (undefined1)((ushort)(sVar18 + sVar175) >> 8);
                uVar111 = (undefined1)((ushort)(sVar19 + sVar11) >> 8);
                uVar112 = (undefined1)((ushort)(sVar165 + sVar194) >> 8);
                uVar113 = (undefined1)((ushort)(sVar168 + sVar195) >> 8);
                uVar114 = (undefined1)((ushort)(sVar171 + sVar196) >> 8);
                uVar115 = (undefined1)((ushort)(sVar174 + sVar197) >> 8);
                sVar166 = sVar16 + sVar169;
                sVar17 = sVar17 + sVar172 + sVar172;
                uVar106 = (undefined1)((ushort)sVar17 >> 8);
                sVar18 = sVar18 + sVar175 + sVar175;
                uVar107 = (undefined1)((ushort)sVar18 >> 8);
                sVar19 = sVar19 + sVar11 + sVar11;
                uVar108 = (undefined1)((ushort)sVar19 >> 8);
                sVar165 = sVar165 + sVar194 + sVar194;
                sVar168 = sVar168 + sVar195 + sVar195;
                sVar171 = sVar171 + sVar196 + sVar196;
                sVar174 = sVar174 + sVar197 + sVar197;
                uVar88 = uVar88 + 2;
                uVar100 = (undefined1)((ushort)sVar16 >> 8);
                uVar101 = (undefined1)((ushort)sVar166 >> 8);
                uVar102 = (undefined1)((ushort)sVar165 >> 8);
                uVar103 = (undefined1)((ushort)sVar168 >> 8);
                uVar104 = (undefined1)((ushort)sVar171 >> 8);
                uVar105 = (undefined1)((ushort)sVar174 >> 8);
                iVar82 = iVar73 + iVar89;
                iVar1 = iVar86 + iVar89;
                auVar14[1] = uVar109;
                auVar14[0] = uVar100;
                auVar14[2] = uVar110;
                auVar14[3] = uVar111;
                auVar14[4] = uVar112;
                auVar14[5] = uVar113;
                auVar14[6] = uVar114;
                auVar14[7] = uVar115;
                auVar14[8] = uVar101;
                auVar14[9] = uVar106;
                auVar14[10] = uVar107;
                auVar14[0xb] = uVar108;
                auVar14[0xc] = uVar102;
                auVar14[0xd] = uVar103;
                auVar14[0xe] = uVar104;
                auVar14[0xf] = uVar105;
                auVar15[1] = uVar109;
                auVar15[0] = uVar100;
                auVar15[2] = uVar110;
                auVar15[3] = uVar111;
                auVar15[4] = uVar112;
                auVar15[5] = uVar113;
                auVar15[6] = uVar114;
                auVar15[7] = uVar115;
                auVar15[8] = uVar101;
                auVar15[9] = uVar106;
                auVar15[10] = uVar107;
                auVar15[0xb] = uVar108;
                auVar15[0xc] = uVar102;
                auVar15[0xd] = uVar103;
                auVar15[0xe] = uVar104;
                auVar15[0xf] = uVar105;
                auVar206 = NEON_ext(auVar14,auVar15,8,1);
                iVar89 = iVar89 + param_4 * 2;
                *(ulong *)((long)pvVar95 + (long)iVar82) =
                     CONCAT17(uVar115,CONCAT16(uVar114,CONCAT15(uVar113,CONCAT14(uVar112,CONCAT13(
                                                  uVar111,CONCAT12(uVar110,CONCAT11(uVar109,uVar100)
                                                                  ))))));
                *(long *)((long)pvVar95 + (long)iVar1) = auVar206._0_8_;
              } while (uVar88 < 6);
              sVar16 = sVar166 + sVar176;
              sVar17 = sVar17 + sVar180;
              sVar18 = sVar18 + sVar182;
              sVar19 = sVar19 + sVar184;
              uVar164 = sVar165 + sVar186;
              uVar167 = sVar168 + sVar188;
              uVar170 = sVar171 + sVar190;
              uVar173 = sVar174 + sVar192;
              iVar86 = iVar86 + iVar4;
              iVar73 = iVar73 + iVar4;
              sVar166 = sVar16;
              sVar169 = sVar17;
              sVar172 = sVar18;
              sVar175 = sVar19;
            } while (uVar84 != uVar99);
          }
          uVar107 = (undefined1)((ushort)sVar175 >> 8);
          uVar106 = (undefined1)((ushort)sVar172 >> 8);
          uVar105 = (undefined1)((ushort)sVar169 >> 8);
          auVar9[2] = (char)sVar169;
          auVar9._0_2_ = sVar166;
          auVar9[3] = uVar105;
          auVar9[4] = (char)sVar172;
          auVar9[5] = uVar106;
          auVar9[6] = (char)sVar175;
          auVar9[7] = uVar107;
          auVar9._8_2_ = uVar164;
          auVar9._10_2_ = uVar167;
          auVar9._12_2_ = uVar170;
          auVar9._14_2_ = uVar173;
          auVar10[2] = (char)sVar169;
          auVar10._0_2_ = sVar166;
          auVar10[3] = uVar105;
          auVar10[4] = (char)sVar172;
          auVar10[5] = uVar106;
          auVar10[6] = (char)sVar175;
          auVar10[7] = uVar107;
          auVar10._8_2_ = uVar164;
          auVar10._10_2_ = uVar167;
          auVar10._12_2_ = uVar170;
          auVar10._14_2_ = uVar173;
          auVar206 = NEON_ext(auVar9,auVar10,8,1);
          lVar79 = lVar79 + 8;
          uVar100 = (undefined1)((ushort)sVar166 >> 8);
          uVar101 = auVar206[1];
          uVar102 = auVar206[3];
          uVar103 = auVar206[5];
          uVar104 = auVar206[7];
          lVar83 = (long)(iVar5 + iVar77);
          iVar81 = iVar81 + 8;
          *(ulong *)((long)pvVar95 + lVar83) =
               CONCAT17(uVar104,CONCAT16(uVar103,CONCAT15(uVar102,CONCAT14(uVar101,CONCAT13(uVar107,
                                                  CONCAT12(uVar106,CONCAT11(uVar105,uVar100)))))));
          iVar80 = iVar80 + 8;
          *(ulong *)((long)pvVar95 + lVar83 + lVar74) =
               CONCAT17(uVar104,CONCAT16(uVar103,CONCAT15(uVar102,CONCAT14(uVar101,CONCAT13(uVar107,
                                                  CONCAT12(uVar106,CONCAT11(uVar105,uVar100)))))));
          *(ulong *)((long)pvVar95 + lVar83 + lVar74 * 2) =
               CONCAT17(uVar104,CONCAT16(uVar103,CONCAT15(uVar102,CONCAT14(uVar101,CONCAT13(uVar107,
                                                  CONCAT12(uVar106,CONCAT11(uVar105,uVar100)))))));
          *(ulong *)((long)pvVar95 + lVar83 + lVar74 * 3) =
               CONCAT17(uVar104,CONCAT16(uVar103,CONCAT15(uVar102,CONCAT14(uVar101,CONCAT13(uVar107,
                                                  CONCAT12(uVar106,CONCAT11(uVar105,uVar100)))))));
        } while (lVar79 < lVar93);
      }
      memcpy((void *)((long)pvVar95 + __n),pvVar95,__n);
      memcpy((void *)((long)pvVar95 + uVar91),pvVar95,__n);
      memcpy((void *)((long)pvVar95 + lVar78),pvVar95,__n);
      uVar90 = uVar90 + 1;
    } while (uVar90 != param_1);
  }
  return;
}

