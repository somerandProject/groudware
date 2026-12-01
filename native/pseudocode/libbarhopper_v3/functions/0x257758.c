// rea decompile_all
// name: FUN_00257758
// address: 0x257758
// body: available
// range: 0x257758-0x2580d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00257758(long param_1,uint *param_2,long param_3,int *param_4,long param_5)

{
  byte *pbVar1;
  char *pcVar2;
  uint uVar3;
  byte bVar4;
  byte bVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined3 uVar23;
  undefined5 uVar24;
  undefined7 uVar25;
  int *piVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  unkbyte9 Var32;
  unkbyte9 Var33;
  unkbyte9 Var34;
  unkbyte9 Var35;
  unkbyte9 Var36;
  unkbyte9 Var37;
  unkbyte9 Var38;
  unkbyte9 Var39;
  unkbyte9 Var40;
  unkbyte9 Var41;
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
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined8 uVar60;
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  undefined1 auVar74 [16];
  undefined1 auVar75 [16];
  undefined1 auVar76 [16];
  undefined1 auVar77 [16];
  undefined1 auVar78 [16];
  undefined1 auVar79 [16];
  unkbyte9 Var80;
  int iVar81;
  ulong uVar82;
  byte bVar83;
  ulong uVar84;
  undefined1 (*pauVar85) [16];
  undefined1 (*pauVar86) [16];
  ulong uVar87;
  uint *puVar88;
  long lVar89;
  uint uVar90;
  ulong uVar91;
  int iVar92;
  uint uVar93;
  long lVar94;
  long lVar95;
  ulong uVar96;
  uint *puVar97;
  ulong uVar98;
  ulong uVar99;
  byte bVar100;
  int iVar101;
  int iVar102;
  int iVar103;
  int iVar104;
  uint3 uVar105;
  uint uVar106;
  undefined6 uVar107;
  undefined8 uVar108;
  undefined1 auVar109 [12];
  undefined1 auVar110 [14];
  undefined1 auVar111 [16];
  undefined1 auVar112 [16];
  uint3 uVar113;
  uint uVar114;
  undefined6 uVar115;
  undefined8 uVar116;
  undefined1 auVar117 [12];
  undefined1 auVar118 [14];
  undefined1 auVar119 [16];
  undefined1 auVar120 [16];
  undefined4 uVar121;
  undefined1 auVar122 [12];
  undefined1 auVar123 [14];
  undefined1 auVar124 [16];
  undefined1 auVar125 [16];
  undefined1 auVar126 [16];
  undefined1 auVar127 [16];
  undefined1 auVar128 [16];
  undefined1 auVar129 [16];
  undefined1 auVar130 [16];
  undefined1 auVar131 [16];
  undefined1 auVar132 [16];
  undefined1 auVar133 [16];
  undefined1 auVar134 [16];
  undefined1 auVar135 [16];
  undefined1 auVar136 [16];
  undefined1 auVar137 [16];
  undefined1 auVar138 [16];
  undefined1 auVar139 [16];
  undefined1 auVar140 [16];
  undefined4 uVar141;
  undefined1 auVar142 [12];
  undefined1 auVar143 [14];
  undefined1 auVar144 [16];
  undefined1 auVar145 [16];
  undefined1 auVar146 [16];
  undefined1 auVar147 [16];
  undefined1 auVar148 [16];
  undefined1 auVar149 [16];
  undefined1 auVar150 [16];
  undefined1 auVar151 [16];
  undefined1 auVar152 [16];
  undefined1 uVar153;
  undefined1 uVar154;
  undefined1 uVar155;
  undefined1 uVar156;
  undefined1 uVar157;
  undefined1 uVar158;
  undefined1 uVar159;
  undefined1 uVar160;
  undefined1 uVar161;
  undefined1 uVar162;
  undefined1 uVar163;
  undefined1 uVar164;
  undefined1 uVar165;
  undefined1 uVar166;
  undefined1 auVar167 [16];
  undefined1 auVar168 [16];
  undefined1 auVar169 [16];
  undefined1 uVar170;
  undefined1 uVar171;
  undefined1 uVar172;
  undefined1 uVar173;
  undefined1 uVar174;
  undefined1 uVar175;
  undefined1 uVar176;
  undefined7 uStack_147;
  undefined7 uStack_127;
  undefined7 uStack_117;
  uint local_a8;
  int local_a4;
  
  uVar3 = *param_2;
  uVar84 = (ulong)uVar3;
  param_2 = param_2 + 2;
  puVar88 = *(uint **)param_2;
  if ((int)uVar3 < 6) {
    puVar88 = param_2;
  }
  uVar87 = (ulong)(uVar3 - 1);
  if ((int)uVar3 < 1) {
    iVar81 = 1;
  }
  else {
    if (uVar3 == 1) {
      uVar91 = 0;
      iVar81 = 1;
    }
    else {
      uVar96 = 0;
      uVar91 = uVar84 & 0xfffffffe;
      puVar97 = puVar88 + 1;
      iVar92 = 1;
      iVar81 = 1;
      uVar98 = uVar87;
      do {
        if (uVar98 == 0) {
          uVar90 = 1;
          if ((uVar96 | 1) != uVar87) goto LAB_002577e4;
LAB_0025782c:
          uVar106 = 1;
        }
        else {
          uVar90 = puVar97[-1];
          if ((uVar96 | 1) == uVar87) goto LAB_0025782c;
LAB_002577e4:
          uVar106 = *puVar97;
        }
        uVar96 = uVar96 + 2;
        iVar92 = uVar90 * iVar92;
        iVar81 = uVar106 * iVar81;
        puVar97 = puVar97 + 2;
        uVar98 = uVar98 - 2;
      } while (uVar96 != uVar91);
      iVar81 = iVar81 * iVar92;
      if (uVar91 == uVar84) goto LAB_00257840;
    }
    lVar95 = uVar84 - uVar91;
    puVar88 = puVar88 + uVar91;
    lVar89 = uVar87 - uVar91;
    do {
      if (lVar89 == 0) {
        uVar90 = 1;
      }
      else {
        uVar90 = *puVar88;
      }
      iVar81 = uVar90 * iVar81;
      lVar95 = lVar95 + -1;
      puVar88 = puVar88 + 1;
      lVar89 = lVar89 + -1;
    } while (lVar95 != 0);
  }
LAB_00257840:
  uVar84 = -(ulong)(uVar3 - 1 >> 0x1f) & 0xfffffffc00000000 | uVar87 << 2;
  puVar88 = *(uint **)param_2;
  if ((int)uVar3 < 6) {
    puVar88 = param_2;
  }
  uVar3 = *(uint *)((long)puVar88 + uVar84);
  pauVar86 = *(undefined1 (**) [16])(param_1 + 0x40);
  piVar26 = *(int **)(param_4 + 2);
  if (*param_4 < 6) {
    piVar26 = param_4 + 2;
  }
  uVar90 = *(uint *)((long)piVar26 + uVar84);
  auVar15 = *pauVar86;
  auVar61 = pauVar86[1];
  auVar44 = pauVar86[1];
  auVar62 = pauVar86[2];
  auVar45 = pauVar86[2];
  auVar16 = pauVar86[3];
  pauVar85 = *(undefined1 (**) [16])(param_1 + 0x48);
  uVar27 = *(undefined8 *)(pauVar86[8] + 8);
  Var38 = *(unkbyte9 *)pauVar86[8];
  Var34 = *(unkbyte9 *)pauVar86[8];
  uVar28 = *(undefined8 *)(pauVar86[9] + 8);
  Var39 = *(unkbyte9 *)pauVar86[9];
  Var35 = *(unkbyte9 *)pauVar86[9];
  uVar29 = *(undefined8 *)(pauVar86[10] + 8);
  Var40 = *(unkbyte9 *)pauVar86[10];
  Var36 = *(unkbyte9 *)pauVar86[10];
  uVar30 = *(undefined8 *)(pauVar86[0xb] + 8);
  Var41 = *(unkbyte9 *)pauVar86[0xb];
  Var37 = *(unkbyte9 *)pauVar86[0xb];
  auVar17 = pauVar86[4];
  auVar18 = pauVar86[5];
  auVar63 = pauVar86[6];
  auVar46 = pauVar86[6];
  auVar64 = pauVar86[7];
  auVar47 = pauVar86[7];
  uStack_127 = (undefined7)((ulong)uVar27 >> 8);
  uStack_117 = (undefined7)((ulong)uVar28 >> 8);
  auVar75 = pauVar86[0xc];
  auVar42 = pauVar86[0xc];
  auVar76 = pauVar86[0xd];
  auVar58 = pauVar86[0xd];
  auVar77 = pauVar86[0xe];
  auVar59 = pauVar86[0xe];
  auVar78 = pauVar86[0xf];
  auVar43 = pauVar86[0xf];
  auVar65 = *pauVar85;
  auVar48 = *pauVar85;
  auVar66 = pauVar85[1];
  auVar49 = pauVar85[1];
  Var80 = *(unkbyte9 *)pauVar85[2];
  auVar79 = pauVar85[2];
  uVar60 = *(undefined8 *)(pauVar85[2] + 8);
  auVar67 = pauVar85[3];
  auVar50 = pauVar85[3];
  if ((int)uVar3 <= (int)uVar90) {
    uVar90 = uVar3;
  }
  if (0 < iVar81) {
    auVar68 = pauVar85[4];
    auVar51 = pauVar85[4];
    auVar69 = pauVar85[5];
    auVar52 = pauVar85[5];
    auVar70 = pauVar85[6];
    auVar53 = pauVar85[6];
    auVar71 = pauVar85[7];
    auVar54 = pauVar85[7];
    auVar72 = pauVar85[8];
    auVar55 = pauVar85[8];
    auVar73 = pauVar85[9];
    auVar56 = pauVar85[9];
    auVar74 = pauVar85[10];
    auVar57 = pauVar85[10];
    uVar31 = *(undefined8 *)(pauVar85[0xb] + 8);
    Var33 = *(unkbyte9 *)pauVar85[0xb];
    Var32 = *(unkbyte9 *)pauVar85[0xb];
    auVar19 = pauVar85[0xc];
    auVar20 = pauVar85[0xd];
    auVar21 = pauVar85[0xe];
    auVar22 = pauVar85[0xf];
    uVar3 = uVar90 & 0xfffffff0;
    iVar92 = 0;
    lVar89 = (long)(int)(uVar90 - 0x10);
    do {
      if ((int)uVar90 < 0x10) {
        bVar100 = NEON_umaxv(ZEXT816(0),1);
        uVar106 = 0;
        if (0 < (int)uVar90) goto LAB_00257968;
      }
      else {
        lVar95 = 0;
        auVar127 = ZEXT816(0);
        do {
          pauVar86 = (undefined1 (*) [16])(param_3 + lVar95);
          lVar95 = lVar95 + 0x10;
          auVar127 = NEON_umax(*pauVar86,auVar127,1);
        } while (lVar95 <= lVar89);
        bVar100 = NEON_umaxv(auVar127,1);
        uVar106 = uVar3;
        if ((int)uVar3 < (int)uVar90) {
LAB_00257968:
          uVar84 = (ulong)uVar106;
          uVar87 = uVar90 - uVar84;
          if (uVar87 < 2) {
            uVar96 = uVar84;
          }
          else {
            uVar91 = uVar87 & 0xfffffffffffffffe;
            uVar96 = uVar91 + uVar84;
            uVar98 = uVar91;
            bVar83 = bVar100;
            do {
              bVar4 = *(byte *)(param_3 + uVar84);
              bVar5 = ((byte *)(param_3 + uVar84))[1];
              uVar84 = uVar84 + 2;
              if (bVar4 <= bVar83) {
                bVar4 = bVar83;
              }
              if (bVar5 <= bVar100) {
                bVar5 = bVar100;
              }
              uVar98 = uVar98 - 2;
              bVar100 = bVar5;
              bVar83 = bVar4;
            } while (uVar98 != 0);
            bVar100 = bVar4;
            if (bVar4 <= bVar5) {
              bVar100 = bVar5;
            }
            if (uVar87 == uVar91) goto LAB_002579e0;
          }
          do {
            pbVar1 = (byte *)(param_3 + uVar96);
            uVar96 = uVar96 + 1;
            bVar83 = *pbVar1;
            if (*pbVar1 <= bVar100) {
              bVar83 = bVar100;
            }
            bVar100 = bVar83;
          } while (uVar90 != uVar96);
        }
      }
LAB_002579e0:
      bVar100 = ~bVar100;
      uVar153 = (undefined1)((ulong)uVar29 >> 8);
      uVar154 = (undefined1)((ulong)uVar29 >> 0x10);
      uVar155 = (undefined1)((ulong)uVar29 >> 0x18);
      uVar156 = (undefined1)((ulong)uVar29 >> 0x20);
      uVar157 = (undefined1)((ulong)uVar29 >> 0x28);
      uVar158 = (undefined1)((ulong)uVar29 >> 0x30);
      uVar159 = (undefined1)((ulong)uVar29 >> 0x38);
      uVar160 = (undefined1)((ulong)uVar30 >> 8);
      uVar161 = (undefined1)((ulong)uVar30 >> 0x10);
      uVar162 = (undefined1)((ulong)uVar30 >> 0x18);
      uVar163 = (undefined1)((ulong)uVar30 >> 0x20);
      uVar164 = (undefined1)((ulong)uVar30 >> 0x28);
      uVar165 = (undefined1)((ulong)uVar30 >> 0x30);
      uVar166 = (undefined1)((ulong)uVar30 >> 0x38);
      uVar170 = (undefined1)((ulong)uVar31 >> 8);
      uVar171 = (undefined1)((ulong)uVar31 >> 0x10);
      uVar172 = (undefined1)((ulong)uVar31 >> 0x18);
      uVar173 = (undefined1)((ulong)uVar31 >> 0x20);
      uVar174 = (undefined1)((ulong)uVar31 >> 0x28);
      uVar175 = (undefined1)((ulong)uVar31 >> 0x30);
      uVar176 = (undefined1)((ulong)uVar31 >> 0x38);
      if ((int)uVar90 < 0x10) {
        iVar101 = 0;
        iVar102 = 0;
        iVar103 = 0;
        iVar104 = 0;
        uVar106 = 0;
      }
      else {
        auVar127._9_7_ = uStack_127;
        auVar127._0_9_ = Var34;
        auVar136._9_7_ = uStack_117;
        auVar136._0_9_ = Var35;
        lVar95 = 0;
        iVar101 = 0;
        iVar102 = 0;
        iVar103 = 0;
        iVar104 = 0;
        do {
          pcVar2 = (char *)(param_3 + lVar95);
          auVar167._0_2_ = CONCAT11(pcVar2[1] + bVar100,*pcVar2 + bVar100);
          auVar167[2] = pcVar2[2] + bVar100;
          auVar167[3] = pcVar2[3] + bVar100;
          auVar167[4] = pcVar2[4] + bVar100;
          auVar167[5] = pcVar2[5] + bVar100;
          auVar167[6] = pcVar2[6] + bVar100;
          auVar167[7] = pcVar2[7] + bVar100;
          auVar167[8] = pcVar2[8] + bVar100;
          auVar167[9] = pcVar2[9] + bVar100;
          auVar167[10] = pcVar2[10] + bVar100;
          auVar167[0xb] = pcVar2[0xb] + bVar100;
          auVar167[0xc] = pcVar2[0xc] + bVar100;
          auVar167[0xd] = pcVar2[0xd] + bVar100;
          auVar167[0xe] = pcVar2[0xe] + bVar100;
          auVar167[0xf] = pcVar2[0xf] + bVar100;
          uVar23 = CONCAT12(auVar167[2],auVar167._0_2_);
          uVar121 = CONCAT13(auVar167[3],uVar23);
          uVar24 = CONCAT14(auVar167[4],uVar121);
          uVar107 = CONCAT15(auVar167[5],uVar24);
          uVar25 = CONCAT16(auVar167[6],uVar107);
          uVar84 = CONCAT17(auVar167[7],uVar25);
          auVar135._0_8_ = uVar84 ^ 0x4040404040404040;
          auVar135[8] = auVar167[8] ^ 0x40;
          auVar135[9] = auVar167[9] ^ 0x40;
          auVar135[10] = auVar167[10] ^ 0x40;
          auVar135[0xb] = auVar167[0xb] ^ 0x40;
          auVar135[0xc] = auVar167[0xc] ^ 0x40;
          auVar135[0xd] = auVar167[0xd] ^ 0x40;
          auVar135[0xe] = auVar167[0xe] ^ 0x40;
          auVar135[0xf] = auVar167[0xf] ^ 0x40;
          auVar111 = a64_TBL(ZEXT816(0),auVar15,auVar44,auVar45,auVar16,auVar167);
          auVar133 = a64_TBL(ZEXT816(0),auVar17,auVar18,auVar46,auVar47,auVar135);
          auVar134 = a64_TBL(ZEXT816(0),auVar48,auVar49,auVar79,auVar50,auVar167);
          uVar23 = CONCAT12(auVar167[2],auVar167._0_2_);
          uVar121 = CONCAT13(auVar167[3],uVar23);
          uVar24 = CONCAT14(auVar167[4],uVar121);
          uVar107 = CONCAT15(auVar167[5],uVar24);
          uVar25 = CONCAT16(auVar167[6],uVar107);
          uVar84 = CONCAT17(auVar167[7],uVar25);
          auVar124._0_8_ = uVar84 ^ 0x8080808080808080;
          auVar124[8] = auVar167[8] ^ 0x80;
          auVar124[9] = auVar167[9] ^ 0x80;
          auVar124[10] = auVar167[10] ^ 0x80;
          auVar124[0xb] = auVar167[0xb] ^ 0x80;
          auVar124[0xc] = auVar167[0xc] ^ 0x80;
          auVar124[0xd] = auVar167[0xd] ^ 0x80;
          auVar124[0xe] = auVar167[0xe] ^ 0x80;
          auVar124[0xf] = auVar167[0xf] ^ 0x80;
          auVar169 = a64_TBL(ZEXT816(0),auVar51,auVar52,auVar53,auVar54,auVar135);
          auVar145[9] = uVar153;
          auVar145._0_9_ = Var36;
          auVar145[10] = uVar154;
          auVar145[0xb] = uVar155;
          auVar145[0xc] = uVar156;
          auVar145[0xd] = uVar157;
          auVar145[0xe] = uVar158;
          auVar145[0xf] = uVar159;
          auVar151[9] = uVar160;
          auVar151._0_9_ = Var37;
          auVar151[10] = uVar161;
          auVar151[0xb] = uVar162;
          auVar151[0xc] = uVar163;
          auVar151[0xd] = uVar164;
          auVar151[0xe] = uVar165;
          auVar151[0xf] = uVar166;
          auVar135 = a64_TBL(ZEXT816(0),auVar127,auVar136,auVar145,auVar151,auVar124);
          uVar23 = CONCAT12(auVar167[2],CONCAT11(pcVar2[1] + bVar100,*pcVar2 + bVar100));
          uVar121 = CONCAT13(auVar167[3],uVar23);
          uVar24 = CONCAT14(auVar167[4],uVar121);
          uVar107 = CONCAT15(auVar167[5],uVar24);
          uVar25 = CONCAT16(auVar167[6],uVar107);
          uVar84 = CONCAT17(auVar167[7],uVar25);
          auVar168._0_8_ = uVar84 ^ 0xc0c0c0c0c0c0c0c0;
          auVar168[8] = auVar167[8] ^ 0xc0;
          auVar168[9] = auVar167[9] ^ 0xc0;
          auVar168[10] = auVar167[10] ^ 0xc0;
          auVar168[0xb] = auVar167[0xb] ^ 0xc0;
          auVar168[0xc] = auVar167[0xc] ^ 0xc0;
          auVar168[0xd] = auVar167[0xd] ^ 0xc0;
          auVar168[0xe] = auVar167[0xe] ^ 0xc0;
          auVar168[0xf] = auVar167[0xf] ^ 0xc0;
          auVar152[9] = uVar170;
          auVar152._0_9_ = Var32;
          auVar152[10] = uVar171;
          auVar152[0xb] = uVar172;
          auVar152[0xc] = uVar173;
          auVar152[0xd] = uVar174;
          auVar152[0xe] = uVar175;
          auVar152[0xf] = uVar176;
          auVar151 = a64_TBL(ZEXT816(0),auVar55,auVar56,auVar57,auVar152,auVar124);
          auVar152 = a64_TBL(ZEXT816(0),auVar42,auVar58,auVar59,auVar43,auVar168);
          auVar145 = a64_TBL(ZEXT816(0),auVar19,auVar20,auVar21,auVar22,auVar168);
          uVar113 = CONCAT12(auVar169[9] | auVar134[9] | auVar151[9] | auVar145[9],
                             CONCAT11(auVar133[8] | auVar111[8] | auVar135[8] | auVar152[8],
                                      auVar169[8] | auVar134[8] | auVar151[8] | auVar145[8]));
          uVar114 = CONCAT13(auVar133[9] | auVar111[9] | auVar135[9] | auVar152[9],uVar113);
          uVar115 = CONCAT15(auVar133[10] | auVar111[10] | auVar135[10] | auVar152[10],
                             CONCAT14(auVar169[10] | auVar134[10] | auVar151[10] | auVar145[10],
                                      uVar114));
          uVar116 = CONCAT17(auVar133[0xb] | auVar111[0xb] | auVar135[0xb] | auVar152[0xb],
                             CONCAT16(auVar169[0xb] | auVar134[0xb] | auVar151[0xb] | auVar145[0xb],
                                      uVar115));
          auVar117._0_10_ =
               CONCAT19(auVar133[0xc] | auVar111[0xc] | auVar135[0xc] | auVar152[0xc],
                        CONCAT18(auVar169[0xc] | auVar134[0xc] | auVar151[0xc] | auVar145[0xc],
                                 uVar116));
          auVar117[10] = auVar169[0xd] | auVar134[0xd] | auVar151[0xd] | auVar145[0xd];
          auVar117[0xb] = auVar133[0xd] | auVar111[0xd] | auVar135[0xd] | auVar152[0xd];
          auVar118[0xc] = auVar169[0xe] | auVar134[0xe] | auVar151[0xe] | auVar145[0xe];
          auVar118._0_12_ = auVar117;
          auVar118[0xd] = auVar133[0xe] | auVar111[0xe] | auVar135[0xe] | auVar152[0xe];
          auVar119[0xe] = auVar169[0xf] | auVar134[0xf] | auVar151[0xf] | auVar145[0xf];
          auVar119._0_14_ = auVar118;
          auVar119[0xf] = auVar133[0xf] | auVar111[0xf] | auVar135[0xf] | auVar152[0xf];
          lVar95 = lVar95 + 0x10;
          uVar105 = CONCAT12(auVar169[1] | auVar134[1] | auVar151[1] | auVar145[1],
                             CONCAT11(auVar133[0] | auVar111[0] | auVar135[0] | auVar152[0],
                                      auVar169[0] | auVar134[0] | auVar151[0] | auVar145[0]));
          uVar106 = CONCAT13(auVar133[1] | auVar111[1] | auVar135[1] | auVar152[1],uVar105);
          uVar107 = CONCAT15(auVar133[2] | auVar111[2] | auVar135[2] | auVar152[2],
                             CONCAT14(auVar169[2] | auVar134[2] | auVar151[2] | auVar145[2],uVar106)
                            );
          uVar108 = CONCAT17(auVar133[3] | auVar111[3] | auVar135[3] | auVar152[3],
                             CONCAT16(auVar169[3] | auVar134[3] | auVar151[3] | auVar145[3],uVar107)
                            );
          auVar109._0_10_ =
               CONCAT19(auVar133[4] | auVar111[4] | auVar135[4] | auVar152[4],
                        CONCAT18(auVar169[4] | auVar134[4] | auVar151[4] | auVar145[4],uVar108));
          auVar109[10] = auVar169[5] | auVar134[5] | auVar151[5] | auVar145[5];
          auVar109[0xb] = auVar133[5] | auVar111[5] | auVar135[5] | auVar152[5];
          auVar110[0xc] = auVar169[6] | auVar134[6] | auVar151[6] | auVar145[6];
          auVar110._0_12_ = auVar109;
          auVar110[0xd] = auVar133[6] | auVar111[6] | auVar135[6] | auVar152[6];
          auVar169[0xe] = auVar169[7] | auVar134[7] | auVar151[7] | auVar145[7];
          auVar169._0_14_ = auVar110;
          auVar169[0xf] = auVar133[7] | auVar111[7] | auVar135[7] | auVar152[7];
          iVar101 = iVar101 + (uVar113 & 0xffff) + (uVar114 >> 0x10) +
                    (uVar105 & 0xffff) + (uVar106 >> 0x10);
          iVar102 = iVar102 + (uint)(ushort)((uint6)uVar115 >> 0x20) +
                              (uint)(ushort)((ulong)uVar116 >> 0x30) +
                    (uint)(ushort)((uint6)uVar107 >> 0x20) + (uint)(ushort)((ulong)uVar108 >> 0x30);
          iVar103 = iVar103 + (uint)(ushort)((unkuint10)auVar117._0_10_ >> 0x40) +
                              (uint)auVar117._10_2_ +
                    (uint)(ushort)((unkuint10)auVar109._0_10_ >> 0x40) + (uint)auVar109._10_2_;
          iVar104 = iVar104 + (uint)auVar118._12_2_ + (uint)auVar119._14_2_ +
                    (uint)auVar110._12_2_ + (uint)auVar169._14_2_;
        } while (lVar95 <= lVar89);
        uVar106 = uVar3;
      }
      uStack_147 = (undefined7)((ulong)uVar60 >> 8);
      iVar101 = iVar101 + iVar102 + iVar103 + iVar104;
      if ((int)uVar106 < (int)uVar90) {
        lVar95 = *(long *)(param_1 + 0x40);
        lVar94 = *(long *)(param_1 + 0x48);
        uVar84 = (ulong)uVar106;
        if (uVar90 + ~uVar106 != 0) {
          uVar87 = (ulong)(uVar90 + ~uVar106) + 1;
          uVar91 = uVar87 & 0x1fffffffe;
          iVar102 = 0;
          uVar96 = uVar91 + uVar84;
          uVar98 = uVar91;
          do {
            pcVar2 = (char *)(param_3 + uVar84);
            uVar98 = uVar98 - 2;
            uVar84 = uVar84 + 2;
            uVar82 = (ulong)(byte)(*pcVar2 + bVar100);
            uVar99 = (ulong)(byte)(pcVar2[1] + bVar100);
            iVar101 = (uint)CONCAT11(*(undefined1 *)(lVar95 + uVar82),
                                     *(undefined1 *)(lVar94 + uVar82)) + iVar101;
            iVar102 = (uint)CONCAT11(*(undefined1 *)(lVar95 + uVar99),
                                     *(undefined1 *)(lVar94 + uVar99)) + iVar102;
          } while (uVar98 != 0);
          iVar101 = iVar102 + iVar101;
          uVar84 = uVar96;
          if (uVar87 == uVar91) goto LAB_00257c94;
        }
        do {
          pcVar2 = (char *)(param_3 + uVar84);
          uVar84 = uVar84 + 1;
          uVar87 = (ulong)(byte)(*pcVar2 + bVar100);
          iVar101 = (uint)CONCAT11(*(undefined1 *)(lVar95 + uVar87),*(undefined1 *)(lVar94 + uVar87)
                                  ) + iVar101;
        } while ((int)uVar84 < (int)uVar90);
      }
LAB_00257c94:
      auVar111._0_8_ = (double)(1.0 / (*(float *)(param_1 + 0x20) * (float)iVar101));
      auVar111._8_8_ = 0;
      FUN_003da2e4(auVar111,&local_a4,&local_a8);
      if ((int)uVar90 < 0x10) {
        uVar84 = 0;
        if (0 < (int)uVar90) goto LAB_00257f28;
      }
      else {
        auVar134._4_4_ = local_a4;
        auVar134._0_4_ = local_a4;
        auVar134._8_4_ = local_a4;
        auVar134._12_4_ = local_a4;
        uVar114 = local_a8 & ((int)local_a8 >> 0x1f ^ 0xffffffffU);
        uVar106 = (int)local_a8 >> 0x1f & local_a8;
        auVar120._4_4_ = uVar106;
        auVar120._0_4_ = uVar106;
        auVar120._8_4_ = uVar106;
        auVar120._12_4_ = uVar106;
        uVar84 = 0;
        auVar133._9_7_ = uStack_147;
        auVar133._0_9_ = Var80;
        iVar101 = (int)*(undefined8 *)(param_1 + 0x1c);
        auVar112._4_4_ = uVar114;
        auVar112._0_4_ = uVar114;
        auVar112._8_4_ = uVar114;
        auVar112._12_4_ = uVar114;
        do {
          pcVar2 = (char *)(param_3 + uVar84);
          auVar125._0_2_ = CONCAT11(pcVar2[1] + bVar100,*pcVar2 + bVar100);
          auVar125[2] = pcVar2[2] + bVar100;
          auVar125[3] = pcVar2[3] + bVar100;
          auVar125[4] = pcVar2[4] + bVar100;
          auVar125[5] = pcVar2[5] + bVar100;
          auVar125[6] = pcVar2[6] + bVar100;
          auVar125[7] = pcVar2[7] + bVar100;
          auVar125[8] = pcVar2[8] + bVar100;
          auVar125[9] = pcVar2[9] + bVar100;
          auVar125[10] = pcVar2[10] + bVar100;
          auVar125[0xb] = pcVar2[0xb] + bVar100;
          auVar125[0xc] = pcVar2[0xc] + bVar100;
          auVar125[0xd] = pcVar2[0xd] + bVar100;
          auVar125[0xe] = pcVar2[0xe] + bVar100;
          auVar125[0xf] = pcVar2[0xf] + bVar100;
          uVar23 = CONCAT12(auVar125[2],auVar125._0_2_);
          uVar121 = CONCAT13(auVar125[3],uVar23);
          uVar24 = CONCAT14(auVar125[4],uVar121);
          uVar107 = CONCAT15(auVar125[5],uVar24);
          uVar25 = CONCAT16(auVar125[6],uVar107);
          uVar87 = CONCAT17(auVar125[7],uVar25);
          auVar144._0_8_ = uVar87 ^ 0x4040404040404040;
          auVar144[8] = auVar125[8] ^ 0x40;
          auVar144[9] = auVar125[9] ^ 0x40;
          auVar144[10] = auVar125[10] ^ 0x40;
          auVar144[0xb] = auVar125[0xb] ^ 0x40;
          auVar144[0xc] = auVar125[0xc] ^ 0x40;
          auVar144[0xd] = auVar125[0xd] ^ 0x40;
          auVar144[0xe] = auVar125[0xe] ^ 0x40;
          auVar144[0xf] = auVar125[0xf] ^ 0x40;
          auVar136 = a64_TBL(ZEXT816(0),auVar15,auVar61,auVar62,auVar16,auVar125);
          uVar23 = CONCAT12(auVar125[2],auVar125._0_2_);
          uVar121 = CONCAT13(auVar125[3],uVar23);
          uVar24 = CONCAT14(auVar125[4],uVar121);
          uVar107 = CONCAT15(auVar125[5],uVar24);
          uVar25 = CONCAT16(auVar125[6],uVar107);
          uVar87 = CONCAT17(auVar125[7],uVar25);
          auVar150._0_8_ = uVar87 ^ 0x8080808080808080;
          auVar150[8] = auVar125[8] ^ 0x80;
          auVar150[9] = auVar125[9] ^ 0x80;
          auVar150[10] = auVar125[10] ^ 0x80;
          auVar150[0xb] = auVar125[0xb] ^ 0x80;
          auVar150[0xc] = auVar125[0xc] ^ 0x80;
          auVar150[0xd] = auVar125[0xd] ^ 0x80;
          auVar150[0xe] = auVar125[0xe] ^ 0x80;
          auVar150[0xf] = auVar125[0xf] ^ 0x80;
          auVar167 = a64_TBL(ZEXT816(0),auVar17,auVar18,auVar63,auVar64,auVar144);
          auVar168 = a64_TBL(ZEXT816(0),auVar65,auVar66,auVar133,auVar67,auVar125);
          auVar145 = a64_TBL(ZEXT816(0),auVar68,auVar69,auVar70,auVar71,auVar144);
          auVar10[9] = (char)((ulong)uVar27 >> 8);
          auVar10._0_9_ = Var38;
          auVar10[10] = (char)((ulong)uVar27 >> 0x10);
          auVar10[0xb] = (char)((ulong)uVar27 >> 0x18);
          auVar10[0xc] = (char)((ulong)uVar27 >> 0x20);
          auVar10[0xd] = (char)((ulong)uVar27 >> 0x28);
          auVar10[0xe] = (char)((ulong)uVar27 >> 0x30);
          auVar10[0xf] = (char)((ulong)uVar27 >> 0x38);
          auVar11[9] = (char)((ulong)uVar28 >> 8);
          auVar11._0_9_ = Var39;
          auVar11[10] = (char)((ulong)uVar28 >> 0x10);
          auVar11[0xb] = (char)((ulong)uVar28 >> 0x18);
          auVar11[0xc] = (char)((ulong)uVar28 >> 0x20);
          auVar11[0xd] = (char)((ulong)uVar28 >> 0x28);
          auVar11[0xe] = (char)((ulong)uVar28 >> 0x30);
          auVar11[0xf] = (char)((ulong)uVar28 >> 0x38);
          auVar12[9] = uVar153;
          auVar12._0_9_ = Var40;
          auVar12[10] = uVar154;
          auVar12[0xb] = uVar155;
          auVar12[0xc] = uVar156;
          auVar12[0xd] = uVar157;
          auVar12[0xe] = uVar158;
          auVar12[0xf] = uVar159;
          auVar13[9] = uVar160;
          auVar13._0_9_ = Var41;
          auVar13[10] = uVar161;
          auVar13[0xb] = uVar162;
          auVar13[0xc] = uVar163;
          auVar13[0xd] = uVar164;
          auVar13[0xe] = uVar165;
          auVar13[0xf] = uVar166;
          auVar169 = a64_TBL(ZEXT816(0),auVar10,auVar11,auVar12,auVar13,auVar150);
          uVar23 = CONCAT12(auVar125[2],CONCAT11(pcVar2[1] + bVar100,*pcVar2 + bVar100));
          uVar121 = CONCAT13(auVar125[3],uVar23);
          uVar24 = CONCAT14(auVar125[4],uVar121);
          uVar107 = CONCAT15(auVar125[5],uVar24);
          uVar25 = CONCAT16(auVar125[6],uVar107);
          uVar87 = CONCAT17(auVar125[7],uVar25);
          auVar126._0_8_ = uVar87 ^ 0xc0c0c0c0c0c0c0c0;
          auVar126[8] = auVar125[8] ^ 0xc0;
          auVar126[9] = auVar125[9] ^ 0xc0;
          auVar126[10] = auVar125[10] ^ 0xc0;
          auVar126[0xb] = auVar125[0xb] ^ 0xc0;
          auVar126[0xc] = auVar125[0xc] ^ 0xc0;
          auVar126[0xd] = auVar125[0xd] ^ 0xc0;
          auVar126[0xe] = auVar125[0xe] ^ 0xc0;
          auVar126[0xf] = auVar125[0xf] ^ 0xc0;
          auVar14[9] = uVar170;
          auVar14._0_9_ = Var33;
          auVar14[10] = uVar171;
          auVar14[0xb] = uVar172;
          auVar14[0xc] = uVar173;
          auVar14[0xd] = uVar174;
          auVar14[0xe] = uVar175;
          auVar14[0xf] = uVar176;
          auVar151 = a64_TBL(ZEXT816(0),auVar72,auVar73,auVar74,auVar14,auVar150);
          auVar152 = a64_TBL(ZEXT816(0),auVar75,auVar76,auVar77,auVar78,auVar126);
          auVar127 = a64_TBL(ZEXT816(0),auVar19,auVar20,auVar21,auVar22,auVar126);
          uVar113 = CONCAT12(auVar145[9] | auVar168[9] | auVar151[9] | auVar127[9],
                             CONCAT11(auVar167[8] | auVar136[8] | auVar169[8] | auVar152[8],
                                      auVar145[8] | auVar168[8] | auVar151[8] | auVar127[8]));
          uVar141 = CONCAT13(auVar167[9] | auVar136[9] | auVar169[9] | auVar152[9],uVar113);
          uVar115 = CONCAT15(auVar167[10] | auVar136[10] | auVar169[10] | auVar152[10],
                             CONCAT14(auVar145[10] | auVar168[10] | auVar151[10] | auVar127[10],
                                      uVar141));
          uVar116 = CONCAT17(auVar167[0xb] | auVar136[0xb] | auVar169[0xb] | auVar152[0xb],
                             CONCAT16(auVar145[0xb] | auVar168[0xb] | auVar151[0xb] | auVar127[0xb],
                                      uVar115));
          auVar142._0_10_ =
               CONCAT19(auVar167[0xc] | auVar136[0xc] | auVar169[0xc] | auVar152[0xc],
                        CONCAT18(auVar145[0xc] | auVar168[0xc] | auVar151[0xc] | auVar127[0xc],
                                 uVar116));
          auVar142[10] = auVar145[0xd] | auVar168[0xd] | auVar151[0xd] | auVar127[0xd];
          auVar142[0xb] = auVar167[0xd] | auVar136[0xd] | auVar169[0xd] | auVar152[0xd];
          auVar143[0xc] = auVar145[0xe] | auVar168[0xe] | auVar151[0xe] | auVar127[0xe];
          auVar143._0_12_ = auVar142;
          auVar143[0xd] = auVar167[0xe] | auVar136[0xe] | auVar169[0xe] | auVar152[0xe];
          auVar146[0xe] = auVar145[0xf] | auVar168[0xf] | auVar151[0xf] | auVar127[0xf];
          auVar146._0_14_ = auVar143;
          auVar146[0xf] = auVar167[0xf] | auVar136[0xf] | auVar169[0xf] | auVar152[0xf];
          uVar105 = CONCAT12(auVar145[1] | auVar168[1] | auVar151[1] | auVar127[1],
                             CONCAT11(auVar167[0] | auVar136[0] | auVar169[0] | auVar152[0],
                                      auVar145[0] | auVar168[0] | auVar151[0] | auVar127[0]));
          uVar121 = CONCAT13(auVar167[1] | auVar136[1] | auVar169[1] | auVar152[1],uVar105);
          uVar107 = CONCAT15(auVar167[2] | auVar136[2] | auVar169[2] | auVar152[2],
                             CONCAT14(auVar145[2] | auVar168[2] | auVar151[2] | auVar127[2],uVar121)
                            );
          uVar108 = CONCAT17(auVar167[3] | auVar136[3] | auVar169[3] | auVar152[3],
                             CONCAT16(auVar145[3] | auVar168[3] | auVar151[3] | auVar127[3],uVar107)
                            );
          auVar122._0_10_ =
               CONCAT19(auVar167[4] | auVar136[4] | auVar169[4] | auVar152[4],
                        CONCAT18(auVar145[4] | auVar168[4] | auVar151[4] | auVar127[4],uVar108));
          auVar122[10] = auVar145[5] | auVar168[5] | auVar151[5] | auVar127[5];
          auVar122[0xb] = auVar167[5] | auVar136[5] | auVar169[5] | auVar152[5];
          auVar123[0xc] = auVar145[6] | auVar168[6] | auVar151[6] | auVar127[6];
          auVar123._0_12_ = auVar122;
          auVar123[0xd] = auVar167[6] | auVar136[6] | auVar169[6] | auVar152[6];
          auVar128[0xe] = auVar145[7] | auVar168[7] | auVar151[7] | auVar127[7];
          auVar128._0_14_ = auVar123;
          auVar128[0xf] = auVar167[7] | auVar136[7] | auVar169[7] | auVar152[7];
          auVar137._2_2_ = 0;
          auVar137._0_2_ = (ushort)((unkuint10)auVar142._0_10_ >> 0x40);
          auVar137._4_2_ = auVar142._10_2_;
          auVar137._6_2_ = 0;
          auVar137._8_2_ = auVar143._12_2_;
          auVar137._10_2_ = 0;
          auVar137._12_2_ = auVar146._14_2_;
          auVar137._14_2_ = 0;
          auVar147._6_2_ = 0;
          auVar147._0_6_ = CONCAT24((short)((uint)uVar141 >> 0x10),(uint)uVar113) & 0xffff0000ffff;
          auVar147._8_2_ = (short)((uint6)uVar115 >> 0x20);
          auVar147._10_2_ = 0;
          auVar147._12_2_ = (short)((ulong)uVar116 >> 0x30);
          auVar147._14_2_ = 0;
          auVar136 = NEON_sshl(auVar147,auVar112,4);
          auVar127 = NEON_sshl(auVar137,auVar112,4);
          auVar136 = NEON_sqrdmulh(auVar136,auVar134,4);
          auVar127 = NEON_sqrdmulh(auVar127,auVar134,4);
          auVar136 = NEON_srshl(auVar136,auVar120,4);
          auVar127 = NEON_srshl(auVar127,auVar120,4);
          auVar148._0_4_ = auVar136._0_4_ + iVar101;
          auVar148._4_4_ = auVar136._4_4_ + iVar101;
          auVar148._8_4_ = auVar136._8_4_ + iVar101;
          auVar148._12_4_ = auVar136._12_4_ + iVar101;
          auVar138._0_4_ = auVar127._0_4_ + iVar101;
          auVar138._4_4_ = auVar127._4_4_ + iVar101;
          auVar138._8_4_ = auVar127._8_4_ + iVar101;
          auVar138._12_4_ = auVar127._12_4_ + iVar101;
          auVar6[8] = 0xff;
          auVar6._0_8_ = 0xff000000ff;
          auVar6._9_3_ = 0;
          auVar6[0xc] = 0xff;
          auVar6._13_3_ = 0;
          auVar136 = NEON_smin(auVar148,auVar6,4);
          auVar7[8] = 0xff;
          auVar7._0_8_ = 0xff000000ff;
          auVar7._9_3_ = 0;
          auVar7[0xc] = 0xff;
          auVar7._13_3_ = 0;
          auVar127 = NEON_smin(auVar138,auVar7,4);
          auVar136 = NEON_smax(auVar136,ZEXT816(0),4);
          auVar127 = NEON_smax(auVar127,ZEXT816(0),4);
          auVar149._8_8_ = auVar136._8_8_;
          auVar149._0_8_ = NEON_uqxtn(auVar136._0_8_,auVar136,4);
          auVar145 = NEON_uqxtn2(auVar149,auVar127,4);
          auVar139._2_2_ = 0;
          auVar139._0_2_ = (ushort)((unkuint10)auVar122._0_10_ >> 0x40);
          auVar139._4_2_ = auVar122._10_2_;
          auVar139._6_2_ = 0;
          auVar139._8_2_ = auVar123._12_2_;
          auVar139._10_2_ = 0;
          auVar139._12_2_ = auVar128._14_2_;
          auVar139._14_2_ = 0;
          auVar129._6_2_ = 0;
          auVar129._0_6_ = CONCAT24((short)((uint)uVar121 >> 0x10),(uint)uVar105) & 0xffff0000ffff;
          auVar129._8_2_ = (short)((uint6)uVar107 >> 0x20);
          auVar129._10_2_ = 0;
          auVar129._12_2_ = (short)((ulong)uVar108 >> 0x30);
          auVar129._14_2_ = 0;
          auVar127 = NEON_sshl(auVar129,auVar112,4);
          auVar136 = NEON_sshl(auVar139,auVar112,4);
          auVar127 = NEON_sqrdmulh(auVar127,auVar134,4);
          auVar136 = NEON_sqrdmulh(auVar136,auVar134,4);
          auVar127 = NEON_srshl(auVar127,auVar120,4);
          auVar136 = NEON_srshl(auVar136,auVar120,4);
          auVar130._0_4_ = auVar127._0_4_ + iVar101;
          auVar130._4_4_ = auVar127._4_4_ + iVar101;
          auVar130._8_4_ = auVar127._8_4_ + iVar101;
          auVar130._12_4_ = auVar127._12_4_ + iVar101;
          auVar140._0_4_ = auVar136._0_4_ + iVar101;
          auVar140._4_4_ = auVar136._4_4_ + iVar101;
          auVar140._8_4_ = auVar136._8_4_ + iVar101;
          auVar140._12_4_ = auVar136._12_4_ + iVar101;
          auVar8[8] = 0xff;
          auVar8._0_8_ = 0xff000000ff;
          auVar8._9_3_ = 0;
          auVar8[0xc] = 0xff;
          auVar8._13_3_ = 0;
          auVar127 = NEON_smin(auVar130,auVar8,4);
          auVar9[8] = 0xff;
          auVar9._0_8_ = 0xff000000ff;
          auVar9._9_3_ = 0;
          auVar9[0xc] = 0xff;
          auVar9._13_3_ = 0;
          auVar136 = NEON_smin(auVar140,auVar9,4);
          auVar127 = NEON_smax(auVar127,ZEXT816(0),4);
          auVar136 = NEON_smax(auVar136,ZEXT816(0),4);
          auVar131._8_8_ = auVar127._8_8_;
          auVar131._0_8_ = NEON_uqxtn(auVar127._0_8_,auVar127,4);
          auVar127 = NEON_uqxtn2(auVar131,auVar136,4);
          auVar132._8_8_ = auVar127._8_8_;
          auVar132._0_8_ = NEON_uqxtn(auVar127._0_8_,auVar127,2);
          auVar127 = NEON_uqxtn2(auVar132,auVar145,2);
          ((undefined8 *)(param_5 + uVar84))[1] = auVar127._8_8_;
          *(undefined8 *)(param_5 + uVar84) = auVar127._0_8_;
          uVar84 = uVar84 + 0x10;
        } while ((long)uVar84 <= lVar89);
        if ((int)uVar84 < (int)uVar90) {
LAB_00257f28:
          iVar101 = 1 << (ulong)(local_a8 & 0x1f);
          uVar106 = 0;
          if ((int)local_a8 < 1) {
            uVar106 = -local_a8;
          }
          uVar114 = ~(uint)(-1L << ((ulong)uVar106 & 0x3f));
          if ((int)local_a8 < 1) {
            iVar101 = 1;
          }
          uVar84 = uVar84 & 0xffffffff;
          if (local_a4 == -0x80000000) {
            do {
              uVar87 = (ulong)(byte)(*(char *)(param_3 + uVar84) + bVar100);
              iVar102 = iVar101 * (uint)CONCAT11(*(undefined1 *)(*(long *)(param_1 + 0x40) + uVar87)
                                                 ,*(undefined1 *)
                                                   (*(long *)(param_1 + 0x48) + uVar87));
              if (iVar102 == -0x80000000) {
                uVar93 = 0x7fffffff;
              }
              else {
                lVar94 = (long)iVar102 * -0x80000000;
                lVar95 = 0x40000000;
                if (lVar94 < 0) {
                  lVar95 = -0x3fffffff;
                }
                uVar87 = lVar95 + lVar94;
                uVar96 = uVar87 + 0x7fffffff;
                if (-1 < (long)uVar87) {
                  uVar96 = uVar87;
                }
                uVar93 = (uint)(uVar96 >> 0x1f);
              }
              iVar102 = *(int *)(param_1 + 0x1c) + ((int)uVar93 >> (uVar106 & 0x1f));
              if (((int)uVar114 >> 1) - ((int)uVar93 >> 0x1f) < (int)(uVar93 & uVar114)) {
                iVar102 = iVar102 + 1;
              }
              if (0xfe < iVar102) {
                iVar102 = 0xff;
              }
              *(byte *)(param_5 + uVar84) = (byte)iVar102 & ((byte)(iVar102 >> 0x1f) ^ 0xff);
              uVar84 = uVar84 + 1;
            } while (uVar90 != (uint)uVar84);
          }
          else {
            do {
              uVar87 = (ulong)(byte)(*(char *)(param_3 + uVar84) + bVar100);
              iVar102 = iVar101 * (uint)CONCAT11(*(undefined1 *)(*(long *)(param_1 + 0x40) + uVar87)
                                                 ,*(undefined1 *)
                                                   (*(long *)(param_1 + 0x48) + uVar87));
              lVar95 = (long)local_a4;
              if (iVar102 != local_a4) {
                lVar95 = (long)iVar102;
              }
              lVar95 = lVar95 * local_a4;
              lVar94 = 0x40000000;
              if (lVar95 < 0) {
                lVar94 = -0x3fffffff;
              }
              uVar87 = lVar94 + lVar95;
              uVar96 = uVar87 + 0x7fffffff;
              if (-1 < (long)uVar87) {
                uVar96 = uVar87;
              }
              uVar93 = (uint)(uVar96 >> 0x1f);
              iVar102 = *(int *)(param_1 + 0x1c) + ((int)uVar93 >> (uVar106 & 0x1f));
              if (((int)uVar114 >> 1) - ((int)uVar93 >> 0x1f) < (int)(uVar93 & uVar114)) {
                iVar102 = iVar102 + 1;
              }
              if (0xfe < iVar102) {
                iVar102 = 0xff;
              }
              *(byte *)(param_5 + uVar84) = (byte)iVar102 & ((byte)(iVar102 >> 0x1f) ^ 0xff);
              uVar84 = uVar84 + 1;
            } while (uVar90 != (uint)uVar84);
          }
        }
      }
      iVar92 = iVar92 + 1;
      param_3 = param_3 + (int)uVar90;
      param_5 = param_5 + (int)uVar90;
    } while (iVar92 != iVar81);
  }
  return;
}

