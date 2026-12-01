// rea decompile_all
// name: FUN_002565b0
// address: 0x2565b0
// body: available
// range: 0x2565b0-0x256f6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002565b0(long param_1,uint *param_2,long param_3,int *param_4,long param_5)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  undefined1 auVar5 [16];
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
  undefined1 auVar23 [16];
  undefined3 uVar24;
  undefined5 uVar25;
  undefined7 uVar26;
  int *piVar27;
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
  undefined1 auVar40 [16];
  unkbyte9 Var41;
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  unkbyte9 Var44;
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined8 uVar50;
  undefined8 uVar51;
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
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
  undefined1 auVar80 [16];
  undefined1 auVar81 [16];
  undefined1 auVar82 [16];
  undefined1 auVar83 [16];
  int iVar84;
  ulong uVar85;
  byte bVar86;
  ulong uVar87;
  undefined1 (*pauVar88) [16];
  undefined1 (*pauVar89) [16];
  ulong uVar90;
  uint *puVar91;
  long lVar92;
  uint uVar93;
  ulong uVar94;
  int iVar95;
  uint uVar96;
  long lVar97;
  long lVar98;
  ulong uVar99;
  uint *puVar100;
  ulong uVar101;
  ulong uVar102;
  byte bVar103;
  int iVar104;
  int iVar105;
  int iVar106;
  int iVar107;
  uint3 uVar108;
  uint uVar109;
  undefined6 uVar110;
  undefined8 uVar111;
  undefined1 auVar112 [12];
  undefined1 auVar113 [14];
  undefined1 auVar114 [16];
  undefined1 auVar115 [16];
  undefined1 auVar116 [16];
  undefined1 auVar117 [16];
  uint3 uVar118;
  uint uVar119;
  undefined6 uVar120;
  undefined8 uVar121;
  undefined1 auVar122 [12];
  undefined1 auVar123 [14];
  undefined1 auVar124 [16];
  undefined1 auVar125 [16];
  char cVar126;
  undefined4 uVar127;
  undefined1 auVar128 [12];
  undefined1 auVar129 [14];
  char cVar139;
  undefined1 auVar130 [16];
  undefined1 auVar131 [16];
  undefined1 auVar132 [16];
  undefined1 auVar133 [16];
  undefined1 auVar134 [16];
  undefined1 auVar135 [16];
  undefined1 auVar136 [16];
  undefined1 auVar137 [16];
  undefined1 auVar138 [16];
  undefined1 auVar140 [16];
  undefined1 auVar141 [16];
  undefined1 auVar142 [16];
  undefined1 auVar143 [16];
  undefined1 auVar144 [16];
  undefined1 auVar145 [16];
  undefined1 auVar146 [16];
  undefined4 uVar147;
  undefined1 auVar148 [12];
  undefined1 auVar149 [14];
  undefined1 auVar150 [16];
  undefined1 auVar151 [16];
  undefined1 auVar152 [16];
  undefined1 auVar153 [16];
  undefined1 auVar154 [16];
  undefined1 auVar155 [16];
  undefined1 auVar156 [16];
  undefined1 auVar157 [16];
  undefined1 auVar158 [16];
  undefined1 uVar159;
  undefined1 uVar160;
  undefined1 uVar161;
  undefined1 uVar162;
  undefined1 uVar163;
  undefined1 uVar164;
  undefined1 uVar165;
  undefined1 uVar166;
  undefined1 uVar167;
  undefined1 uVar168;
  undefined1 uVar169;
  undefined1 uVar170;
  undefined1 uVar171;
  undefined1 uVar172;
  undefined1 auVar173 [16];
  undefined1 auVar174 [16];
  undefined1 auVar175 [16];
  undefined7 uStack_137;
  undefined7 uStack_f7;
  undefined7 uStack_e7;
  undefined7 uStack_d7;
  uint local_a8;
  int local_a4;
  
  uVar4 = *param_2;
  uVar87 = (ulong)uVar4;
  param_2 = param_2 + 2;
  puVar91 = *(uint **)param_2;
  if ((int)uVar4 < 6) {
    puVar91 = param_2;
  }
  uVar90 = (ulong)(uVar4 - 1);
  if ((int)uVar4 < 1) {
    iVar84 = 1;
  }
  else {
    if (uVar4 == 1) {
      uVar94 = 0;
      iVar84 = 1;
    }
    else {
      uVar99 = 0;
      uVar94 = uVar87 & 0xfffffffe;
      puVar100 = puVar91 + 1;
      iVar95 = 1;
      iVar84 = 1;
      uVar101 = uVar90;
      do {
        if (uVar101 == 0) {
          uVar93 = 1;
          if ((uVar99 | 1) != uVar90) goto LAB_0025663c;
LAB_00256684:
          uVar109 = 1;
        }
        else {
          uVar93 = puVar100[-1];
          if ((uVar99 | 1) == uVar90) goto LAB_00256684;
LAB_0025663c:
          uVar109 = *puVar100;
        }
        uVar99 = uVar99 + 2;
        iVar95 = uVar93 * iVar95;
        iVar84 = uVar109 * iVar84;
        puVar100 = puVar100 + 2;
        uVar101 = uVar101 - 2;
      } while (uVar99 != uVar94);
      iVar84 = iVar84 * iVar95;
      if (uVar94 == uVar87) goto LAB_00256698;
    }
    lVar98 = uVar87 - uVar94;
    puVar91 = puVar91 + uVar94;
    lVar92 = uVar90 - uVar94;
    do {
      if (lVar92 == 0) {
        uVar93 = 1;
      }
      else {
        uVar93 = *puVar91;
      }
      iVar84 = uVar93 * iVar84;
      lVar98 = lVar98 + -1;
      puVar91 = puVar91 + 1;
      lVar92 = lVar92 + -1;
    } while (lVar98 != 0);
  }
LAB_00256698:
  uVar87 = -(ulong)(uVar4 - 1 >> 0x1f) & 0xfffffffc00000000 | uVar90 << 2;
  puVar91 = *(uint **)param_2;
  if ((int)uVar4 < 6) {
    puVar91 = param_2;
  }
  uVar4 = *(uint *)((long)puVar91 + uVar87);
  pauVar89 = *(undefined1 (**) [16])(param_1 + 0x40);
  piVar27 = *(int **)(param_4 + 2);
  if (*param_4 < 6) {
    piVar27 = param_4 + 2;
  }
  uVar93 = *(uint *)((long)piVar27 + uVar87);
  auVar17 = *pauVar89;
  auVar46 = pauVar89[1];
  auVar42 = pauVar89[1];
  auVar47 = pauVar89[2];
  auVar43 = pauVar89[2];
  auVar67 = pauVar89[3];
  auVar52 = pauVar89[3];
  pauVar88 = *(undefined1 (**) [16])(param_1 + 0x48);
  uVar28 = *(undefined8 *)(pauVar89[8] + 8);
  Var36 = *(unkbyte9 *)pauVar89[8];
  Var32 = *(unkbyte9 *)pauVar89[8];
  uVar29 = *(undefined8 *)(pauVar89[9] + 8);
  Var37 = *(unkbyte9 *)pauVar89[9];
  Var33 = *(unkbyte9 *)pauVar89[9];
  uVar30 = *(undefined8 *)(pauVar89[10] + 8);
  Var38 = *(unkbyte9 *)pauVar89[10];
  Var34 = *(unkbyte9 *)pauVar89[10];
  uVar31 = *(undefined8 *)(pauVar89[0xb] + 8);
  Var39 = *(unkbyte9 *)pauVar89[0xb];
  Var35 = *(unkbyte9 *)pauVar89[0xb];
  auVar18 = pauVar89[4];
  auVar19 = pauVar89[5];
  auVar68 = pauVar89[6];
  auVar53 = pauVar89[6];
  auVar69 = pauVar89[7];
  auVar54 = pauVar89[7];
  uStack_e7 = (undefined7)((ulong)uVar28 >> 8);
  uStack_d7 = (undefined7)((ulong)uVar29 >> 8);
  auVar49 = pauVar89[0xc];
  auVar40 = pauVar89[0xc];
  auVar81 = pauVar89[0xd];
  auVar64 = pauVar89[0xd];
  auVar82 = pauVar89[0xe];
  auVar65 = pauVar89[0xe];
  auVar83 = pauVar89[0xf];
  auVar66 = pauVar89[0xf];
  auVar70 = *pauVar88;
  auVar55 = *pauVar88;
  auVar71 = pauVar88[1];
  auVar56 = pauVar88[1];
  auVar72 = pauVar88[2];
  auVar57 = pauVar88[2];
  Var41 = *(unkbyte9 *)pauVar88[3];
  auVar73 = pauVar88[3];
  uVar51 = *(undefined8 *)(pauVar88[3] + 8);
  if ((int)uVar4 <= (int)uVar93) {
    uVar93 = uVar4;
  }
  if (0 < iVar84) {
    auVar74 = pauVar88[4];
    auVar58 = pauVar88[4];
    auVar75 = pauVar88[5];
    auVar59 = pauVar88[5];
    auVar76 = pauVar88[6];
    auVar60 = pauVar88[6];
    Var44 = *(unkbyte9 *)pauVar88[7];
    auVar77 = pauVar88[7];
    uVar50 = *(undefined8 *)(pauVar88[7] + 8);
    auVar78 = pauVar88[8];
    auVar61 = pauVar88[8];
    auVar79 = pauVar88[9];
    auVar62 = pauVar88[9];
    auVar80 = pauVar88[10];
    auVar63 = pauVar88[10];
    auVar48 = pauVar88[0xb];
    auVar45 = pauVar88[0xb];
    auVar20 = pauVar88[0xc];
    auVar21 = pauVar88[0xd];
    auVar22 = pauVar88[0xe];
    auVar23 = pauVar88[0xf];
    uVar4 = uVar93 & 0xfffffff0;
    iVar95 = 0;
    lVar92 = (long)(int)(uVar93 - 0x10);
    do {
      if ((int)uVar93 < 0x10) {
        bVar103 = NEON_umaxv(ZEXT816(0),1);
        uVar109 = 0;
        if (0 < (int)uVar93) goto LAB_002567c8;
      }
      else {
        lVar98 = 0;
        auVar133 = ZEXT816(0);
        do {
          auVar142 = *(undefined1 (*) [16])(param_3 + lVar98);
          lVar98 = lVar98 + 0x10;
          auVar151._0_8_ = auVar142._0_8_ ^ 0x8080808080808080;
          auVar151[8] = auVar142[8] ^ 0x80;
          auVar151[9] = auVar142[9] ^ 0x80;
          auVar151[10] = auVar142[10] ^ 0x80;
          auVar151[0xb] = auVar142[0xb] ^ 0x80;
          auVar151[0xc] = auVar142[0xc] ^ 0x80;
          auVar151[0xd] = auVar142[0xd] ^ 0x80;
          auVar151[0xe] = auVar142[0xe] ^ 0x80;
          auVar151[0xf] = auVar142[0xf] ^ 0x80;
          auVar133 = NEON_umax(auVar151,auVar133,1);
        } while (lVar98 <= lVar92);
        bVar103 = NEON_umaxv(auVar133,1);
        uVar109 = uVar4;
        if ((int)uVar4 < (int)uVar93) {
LAB_002567c8:
          uVar87 = (ulong)uVar109;
          uVar90 = uVar93 - uVar87;
          if (uVar90 < 2) {
            uVar99 = uVar87;
          }
          else {
            uVar94 = uVar90 & 0xfffffffffffffffe;
            uVar99 = uVar94 + uVar87;
            uVar101 = uVar94;
            bVar86 = bVar103;
            do {
              pbVar1 = (byte *)(param_3 + uVar87);
              uVar87 = uVar87 + 2;
              bVar2 = *pbVar1 ^ 0x80;
              bVar3 = pbVar1[1] ^ 0x80;
              if (bVar2 <= bVar86) {
                bVar2 = bVar86;
              }
              if (bVar3 <= bVar103) {
                bVar3 = bVar103;
              }
              uVar101 = uVar101 - 2;
              bVar103 = bVar3;
              bVar86 = bVar2;
            } while (uVar101 != 0);
            bVar103 = bVar2;
            if (bVar2 <= bVar3) {
              bVar103 = bVar3;
            }
            if (uVar90 == uVar94) goto LAB_0025684c;
          }
          do {
            pbVar1 = (byte *)(param_3 + uVar99);
            uVar99 = uVar99 + 1;
            bVar86 = *pbVar1 ^ 0x80;
            if (bVar86 <= bVar103) {
              bVar86 = bVar103;
            }
            bVar103 = bVar86;
          } while (uVar93 != uVar99);
        }
      }
LAB_0025684c:
      bVar103 = ~bVar103;
      uVar159 = (undefined1)((ulong)uVar30 >> 8);
      uVar160 = (undefined1)((ulong)uVar30 >> 0x10);
      uVar161 = (undefined1)((ulong)uVar30 >> 0x18);
      uVar162 = (undefined1)((ulong)uVar30 >> 0x20);
      uVar163 = (undefined1)((ulong)uVar30 >> 0x28);
      uVar164 = (undefined1)((ulong)uVar30 >> 0x30);
      uVar165 = (undefined1)((ulong)uVar30 >> 0x38);
      uVar166 = (undefined1)((ulong)uVar31 >> 8);
      uVar167 = (undefined1)((ulong)uVar31 >> 0x10);
      uVar168 = (undefined1)((ulong)uVar31 >> 0x18);
      uVar169 = (undefined1)((ulong)uVar31 >> 0x20);
      uVar170 = (undefined1)((ulong)uVar31 >> 0x28);
      uVar171 = (undefined1)((ulong)uVar31 >> 0x30);
      uVar172 = (undefined1)((ulong)uVar31 >> 0x38);
      if ((int)uVar93 < 0x10) {
        iVar104 = 0;
        iVar105 = 0;
        iVar106 = 0;
        iVar107 = 0;
        uVar109 = 0;
      }
      else {
        uStack_137 = (undefined7)((ulong)uVar50 >> 8);
        uStack_f7 = (undefined7)((ulong)uVar51 >> 8);
        auVar133._9_7_ = uStack_e7;
        auVar133._0_9_ = Var32;
        auVar142._9_7_ = uStack_d7;
        auVar142._0_9_ = Var33;
        lVar98 = 0;
        iVar104 = 0;
        iVar105 = 0;
        iVar106 = 0;
        iVar107 = 0;
        do {
          pbVar1 = (byte *)(param_3 + lVar98);
          auVar174._9_7_ = uStack_f7;
          auVar174._0_9_ = Var41;
          cVar126 = (*pbVar1 ^ 0x80) + bVar103;
          cVar139 = (pbVar1[1] ^ 0x80) + bVar103;
          auVar175._0_2_ = CONCAT11(cVar139,cVar126);
          auVar175[2] = (pbVar1[2] ^ 0x80) + bVar103;
          auVar175[3] = (pbVar1[3] ^ 0x80) + bVar103;
          auVar175[4] = (pbVar1[4] ^ 0x80) + bVar103;
          auVar175[5] = (pbVar1[5] ^ 0x80) + bVar103;
          auVar175[6] = (pbVar1[6] ^ 0x80) + bVar103;
          auVar175[7] = (pbVar1[7] ^ 0x80) + bVar103;
          auVar175[8] = (pbVar1[8] ^ 0x80) + bVar103;
          auVar175[9] = (pbVar1[9] ^ 0x80) + bVar103;
          auVar175[10] = (pbVar1[10] ^ 0x80) + bVar103;
          auVar175[0xb] = (pbVar1[0xb] ^ 0x80) + bVar103;
          auVar175[0xc] = (pbVar1[0xc] ^ 0x80) + bVar103;
          auVar175[0xd] = (pbVar1[0xd] ^ 0x80) + bVar103;
          auVar175[0xe] = (pbVar1[0xe] ^ 0x80) + bVar103;
          auVar175[0xf] = (pbVar1[0xf] ^ 0x80) + bVar103;
          uVar24 = CONCAT12(auVar175[2],auVar175._0_2_);
          uVar127 = CONCAT13(auVar175[3],uVar24);
          uVar25 = CONCAT14(auVar175[4],uVar127);
          uVar110 = CONCAT15(auVar175[5],uVar25);
          uVar26 = CONCAT16(auVar175[6],uVar110);
          uVar87 = CONCAT17(auVar175[7],uVar26);
          auVar141._0_8_ = uVar87 ^ 0x4040404040404040;
          auVar141[8] = auVar175[8] ^ 0x40;
          auVar141[9] = auVar175[9] ^ 0x40;
          auVar141[10] = auVar175[10] ^ 0x40;
          auVar141[0xb] = auVar175[0xb] ^ 0x40;
          auVar141[0xc] = auVar175[0xc] ^ 0x40;
          auVar141[0xd] = auVar175[0xd] ^ 0x40;
          auVar141[0xe] = auVar175[0xe] ^ 0x40;
          auVar141[0xf] = auVar175[0xf] ^ 0x40;
          auVar116 = a64_TBL(ZEXT816(0),auVar17,auVar42,auVar43,auVar52,auVar175);
          auVar140 = a64_TBL(ZEXT816(0),auVar18,auVar19,auVar53,auVar54,auVar141);
          auVar174 = a64_TBL(ZEXT816(0),auVar55,auVar56,auVar57,auVar174,auVar175);
          auVar173._9_7_ = uStack_137;
          auVar173._0_9_ = Var44;
          uVar24 = CONCAT12(auVar175[2],auVar175._0_2_);
          uVar127 = CONCAT13(auVar175[3],uVar24);
          uVar25 = CONCAT14(auVar175[4],uVar127);
          uVar110 = CONCAT15(auVar175[5],uVar25);
          uVar26 = CONCAT16(auVar175[6],uVar110);
          uVar87 = CONCAT17(auVar175[7],uVar26);
          auVar130._0_8_ = uVar87 ^ 0x8080808080808080;
          auVar130[8] = auVar175[8] ^ 0x80;
          auVar130[9] = auVar175[9] ^ 0x80;
          auVar130[10] = auVar175[10] ^ 0x80;
          auVar130[0xb] = auVar175[0xb] ^ 0x80;
          auVar130[0xc] = auVar175[0xc] ^ 0x80;
          auVar130[0xd] = auVar175[0xd] ^ 0x80;
          auVar130[0xe] = auVar175[0xe] ^ 0x80;
          auVar130[0xf] = auVar175[0xf] ^ 0x80;
          lVar98 = lVar98 + 0x10;
          auVar173 = a64_TBL(ZEXT816(0),auVar58,auVar59,auVar60,auVar173,auVar141);
          auVar157[9] = uVar159;
          auVar157._0_9_ = Var34;
          auVar157[10] = uVar160;
          auVar157[0xb] = uVar161;
          auVar157[0xc] = uVar162;
          auVar157[0xd] = uVar163;
          auVar157[0xe] = uVar164;
          auVar157[0xf] = uVar165;
          auVar158[9] = uVar166;
          auVar158._0_9_ = Var35;
          auVar158[10] = uVar167;
          auVar158[0xb] = uVar168;
          auVar158[0xc] = uVar169;
          auVar158[0xd] = uVar170;
          auVar158[0xe] = uVar171;
          auVar158[0xf] = uVar172;
          auVar141 = a64_TBL(ZEXT816(0),auVar133,auVar142,auVar157,auVar158,auVar130);
          uVar24 = CONCAT12(auVar175[2],CONCAT11(cVar139,cVar126));
          uVar127 = CONCAT13(auVar175[3],uVar24);
          uVar25 = CONCAT14(auVar175[4],uVar127);
          uVar110 = CONCAT15(auVar175[5],uVar25);
          uVar26 = CONCAT16(auVar175[6],uVar110);
          uVar87 = CONCAT17(auVar175[7],uVar26);
          auVar114._0_8_ = uVar87 ^ 0xc0c0c0c0c0c0c0c0;
          auVar114[8] = auVar175[8] ^ 0xc0;
          auVar114[9] = auVar175[9] ^ 0xc0;
          auVar114[10] = auVar175[10] ^ 0xc0;
          auVar114[0xb] = auVar175[0xb] ^ 0xc0;
          auVar114[0xc] = auVar175[0xc] ^ 0xc0;
          auVar114[0xd] = auVar175[0xd] ^ 0xc0;
          auVar114[0xe] = auVar175[0xe] ^ 0xc0;
          auVar114[0xf] = auVar175[0xf] ^ 0xc0;
          auVar157 = a64_TBL(ZEXT816(0),auVar61,auVar62,auVar63,auVar45,auVar130);
          auVar158 = a64_TBL(ZEXT816(0),auVar40,auVar64,auVar65,auVar66,auVar114);
          auVar151 = a64_TBL(ZEXT816(0),auVar20,auVar21,auVar22,auVar23,auVar114);
          uVar118 = CONCAT12(auVar173[9] | auVar174[9] | auVar157[9] | auVar151[9],
                             CONCAT11(auVar140[8] | auVar116[8] | auVar141[8] | auVar158[8],
                                      auVar173[8] | auVar174[8] | auVar157[8] | auVar151[8]));
          uVar119 = CONCAT13(auVar140[9] | auVar116[9] | auVar141[9] | auVar158[9],uVar118);
          uVar120 = CONCAT15(auVar140[10] | auVar116[10] | auVar141[10] | auVar158[10],
                             CONCAT14(auVar173[10] | auVar174[10] | auVar157[10] | auVar151[10],
                                      uVar119));
          uVar121 = CONCAT17(auVar140[0xb] | auVar116[0xb] | auVar141[0xb] | auVar158[0xb],
                             CONCAT16(auVar173[0xb] | auVar174[0xb] | auVar157[0xb] | auVar151[0xb],
                                      uVar120));
          auVar122._0_10_ =
               CONCAT19(auVar140[0xc] | auVar116[0xc] | auVar141[0xc] | auVar158[0xc],
                        CONCAT18(auVar173[0xc] | auVar174[0xc] | auVar157[0xc] | auVar151[0xc],
                                 uVar121));
          auVar122[10] = auVar173[0xd] | auVar174[0xd] | auVar157[0xd] | auVar151[0xd];
          auVar122[0xb] = auVar140[0xd] | auVar116[0xd] | auVar141[0xd] | auVar158[0xd];
          auVar123[0xc] = auVar173[0xe] | auVar174[0xe] | auVar157[0xe] | auVar151[0xe];
          auVar123._0_12_ = auVar122;
          auVar123[0xd] = auVar140[0xe] | auVar116[0xe] | auVar141[0xe] | auVar158[0xe];
          auVar124[0xe] = auVar173[0xf] | auVar174[0xf] | auVar157[0xf] | auVar151[0xf];
          auVar124._0_14_ = auVar123;
          auVar124[0xf] = auVar140[0xf] | auVar116[0xf] | auVar141[0xf] | auVar158[0xf];
          uVar108 = CONCAT12(auVar173[1] | auVar174[1] | auVar157[1] | auVar151[1],
                             CONCAT11(auVar140[0] | auVar116[0] | auVar141[0] | auVar158[0],
                                      auVar173[0] | auVar174[0] | auVar157[0] | auVar151[0]));
          uVar109 = CONCAT13(auVar140[1] | auVar116[1] | auVar141[1] | auVar158[1],uVar108);
          uVar110 = CONCAT15(auVar140[2] | auVar116[2] | auVar141[2] | auVar158[2],
                             CONCAT14(auVar173[2] | auVar174[2] | auVar157[2] | auVar151[2],uVar109)
                            );
          uVar111 = CONCAT17(auVar140[3] | auVar116[3] | auVar141[3] | auVar158[3],
                             CONCAT16(auVar173[3] | auVar174[3] | auVar157[3] | auVar151[3],uVar110)
                            );
          auVar112._0_10_ =
               CONCAT19(auVar140[4] | auVar116[4] | auVar141[4] | auVar158[4],
                        CONCAT18(auVar173[4] | auVar174[4] | auVar157[4] | auVar151[4],uVar111));
          auVar112[10] = auVar173[5] | auVar174[5] | auVar157[5] | auVar151[5];
          auVar112[0xb] = auVar140[5] | auVar116[5] | auVar141[5] | auVar158[5];
          auVar113[0xc] = auVar173[6] | auVar174[6] | auVar157[6] | auVar151[6];
          auVar113._0_12_ = auVar112;
          auVar113[0xd] = auVar140[6] | auVar116[6] | auVar141[6] | auVar158[6];
          auVar115[0xe] = auVar173[7] | auVar174[7] | auVar157[7] | auVar151[7];
          auVar115._0_14_ = auVar113;
          auVar115[0xf] = auVar140[7] | auVar116[7] | auVar141[7] | auVar158[7];
          iVar104 = iVar104 + (uVar118 & 0xffff) + (uVar119 >> 0x10) +
                    (uVar108 & 0xffff) + (uVar109 >> 0x10);
          iVar105 = iVar105 + (uint)(ushort)((uint6)uVar120 >> 0x20) +
                              (uint)(ushort)((ulong)uVar121 >> 0x30) +
                    (uint)(ushort)((uint6)uVar110 >> 0x20) + (uint)(ushort)((ulong)uVar111 >> 0x30);
          iVar106 = iVar106 + (uint)(ushort)((unkuint10)auVar122._0_10_ >> 0x40) +
                              (uint)auVar122._10_2_ +
                    (uint)(ushort)((unkuint10)auVar112._0_10_ >> 0x40) + (uint)auVar112._10_2_;
          iVar107 = iVar107 + (uint)auVar123._12_2_ + (uint)auVar124._14_2_ +
                    (uint)auVar113._12_2_ + (uint)auVar115._14_2_;
        } while (lVar98 <= lVar92);
        uVar109 = uVar4;
      }
      iVar104 = iVar104 + iVar105 + iVar106 + iVar107;
      if ((int)uVar109 < (int)uVar93) {
        lVar98 = *(long *)(param_1 + 0x40);
        lVar97 = *(long *)(param_1 + 0x48);
        uVar87 = (ulong)uVar109;
        if (uVar93 + ~uVar109 != 0) {
          uVar90 = (ulong)(uVar93 + ~uVar109) + 1;
          uVar94 = uVar90 & 0x1fffffffe;
          iVar105 = 0;
          uVar99 = uVar94 + uVar87;
          uVar101 = uVar94;
          do {
            pbVar1 = (byte *)(param_3 + uVar87);
            uVar101 = uVar101 - 2;
            uVar87 = uVar87 + 2;
            uVar85 = (ulong)(byte)((*pbVar1 ^ 0x80) + bVar103);
            uVar102 = (ulong)(byte)((pbVar1[1] ^ 0x80) + bVar103);
            iVar104 = (uint)CONCAT11(*(undefined1 *)(lVar98 + uVar85),
                                     *(undefined1 *)(lVar97 + uVar85)) + iVar104;
            iVar105 = (uint)CONCAT11(*(undefined1 *)(lVar98 + uVar102),
                                     *(undefined1 *)(lVar97 + uVar102)) + iVar105;
          } while (uVar101 != 0);
          iVar104 = iVar105 + iVar104;
          uVar87 = uVar99;
          if (uVar90 == uVar94) goto LAB_00256b0c;
        }
        do {
          pbVar1 = (byte *)(param_3 + uVar87);
          uVar87 = uVar87 + 1;
          uVar90 = (ulong)(byte)((*pbVar1 ^ 0x80) + bVar103);
          iVar104 = (uint)CONCAT11(*(undefined1 *)(lVar98 + uVar90),*(undefined1 *)(lVar97 + uVar90)
                                  ) + iVar104;
        } while ((int)uVar87 < (int)uVar93);
      }
LAB_00256b0c:
      auVar116._0_8_ = (double)(1.0 / (*(float *)(param_1 + 0x20) * (float)iVar104));
      auVar116._8_8_ = 0;
      FUN_003da2e4(auVar116,&local_a4,&local_a8);
      if ((int)uVar93 < 0x10) {
        uVar87 = 0;
        if (0 < (int)uVar93) goto LAB_00256db0;
      }
      else {
        auVar140._4_4_ = local_a4;
        auVar140._0_4_ = local_a4;
        auVar140._8_4_ = local_a4;
        auVar140._12_4_ = local_a4;
        uVar119 = local_a8 & ((int)local_a8 >> 0x1f ^ 0xffffffffU);
        uVar109 = (int)local_a8 >> 0x1f & local_a8;
        auVar125._4_4_ = uVar109;
        auVar125._0_4_ = uVar109;
        auVar125._8_4_ = uVar109;
        auVar125._12_4_ = uVar109;
        uVar87 = 0;
        iVar104 = (int)*(undefined8 *)(param_1 + 0x1c);
        auVar117._4_4_ = uVar119;
        auVar117._0_4_ = uVar119;
        auVar117._8_4_ = uVar119;
        auVar117._12_4_ = uVar119;
        do {
          pbVar1 = (byte *)(param_3 + uVar87);
          cVar126 = (*pbVar1 ^ 0x80) + bVar103;
          cVar139 = (pbVar1[1] ^ 0x80) + bVar103;
          auVar131._0_2_ = CONCAT11(cVar139,cVar126);
          auVar131[2] = (pbVar1[2] ^ 0x80) + bVar103;
          auVar131[3] = (pbVar1[3] ^ 0x80) + bVar103;
          auVar131[4] = (pbVar1[4] ^ 0x80) + bVar103;
          auVar131[5] = (pbVar1[5] ^ 0x80) + bVar103;
          auVar131[6] = (pbVar1[6] ^ 0x80) + bVar103;
          auVar131[7] = (pbVar1[7] ^ 0x80) + bVar103;
          auVar131[8] = (pbVar1[8] ^ 0x80) + bVar103;
          auVar131[9] = (pbVar1[9] ^ 0x80) + bVar103;
          auVar131[10] = (pbVar1[10] ^ 0x80) + bVar103;
          auVar131[0xb] = (pbVar1[0xb] ^ 0x80) + bVar103;
          auVar131[0xc] = (pbVar1[0xc] ^ 0x80) + bVar103;
          auVar131[0xd] = (pbVar1[0xd] ^ 0x80) + bVar103;
          auVar131[0xe] = (pbVar1[0xe] ^ 0x80) + bVar103;
          auVar131[0xf] = (pbVar1[0xf] ^ 0x80) + bVar103;
          auVar142 = a64_TBL(ZEXT816(0),auVar17,auVar46,auVar47,auVar67,auVar131);
          uVar24 = CONCAT12(auVar131[2],auVar131._0_2_);
          uVar127 = CONCAT13(auVar131[3],uVar24);
          uVar25 = CONCAT14(auVar131[4],uVar127);
          uVar110 = CONCAT15(auVar131[5],uVar25);
          uVar26 = CONCAT16(auVar131[6],uVar110);
          uVar90 = CONCAT17(auVar131[7],uVar26);
          auVar150._0_8_ = uVar90 ^ 0x4040404040404040;
          auVar150[8] = auVar131[8] ^ 0x40;
          auVar150[9] = auVar131[9] ^ 0x40;
          auVar150[10] = auVar131[10] ^ 0x40;
          auVar150[0xb] = auVar131[0xb] ^ 0x40;
          auVar150[0xc] = auVar131[0xc] ^ 0x40;
          auVar150[0xd] = auVar131[0xd] ^ 0x40;
          auVar150[0xe] = auVar131[0xe] ^ 0x40;
          auVar150[0xf] = auVar131[0xf] ^ 0x40;
          uVar24 = CONCAT12(auVar131[2],auVar131._0_2_);
          uVar127 = CONCAT13(auVar131[3],uVar24);
          uVar25 = CONCAT14(auVar131[4],uVar127);
          uVar110 = CONCAT15(auVar131[5],uVar25);
          uVar26 = CONCAT16(auVar131[6],uVar110);
          uVar90 = CONCAT17(auVar131[7],uVar26);
          auVar156._0_8_ = uVar90 ^ 0x8080808080808080;
          auVar156[8] = auVar131[8] ^ 0x80;
          auVar156[9] = auVar131[9] ^ 0x80;
          auVar156[10] = auVar131[10] ^ 0x80;
          auVar156[0xb] = auVar131[0xb] ^ 0x80;
          auVar156[0xc] = auVar131[0xc] ^ 0x80;
          auVar156[0xd] = auVar131[0xd] ^ 0x80;
          auVar156[0xe] = auVar131[0xe] ^ 0x80;
          auVar156[0xf] = auVar131[0xf] ^ 0x80;
          auVar173 = a64_TBL(ZEXT816(0),auVar18,auVar19,auVar68,auVar69,auVar150);
          auVar174 = a64_TBL(ZEXT816(0),auVar70,auVar71,auVar72,auVar73,auVar131);
          auVar151 = a64_TBL(ZEXT816(0),auVar74,auVar75,auVar76,auVar77,auVar150);
          auVar5[9] = (char)((ulong)uVar28 >> 8);
          auVar5._0_9_ = Var36;
          auVar5[10] = (char)((ulong)uVar28 >> 0x10);
          auVar5[0xb] = (char)((ulong)uVar28 >> 0x18);
          auVar5[0xc] = (char)((ulong)uVar28 >> 0x20);
          auVar5[0xd] = (char)((ulong)uVar28 >> 0x28);
          auVar5[0xe] = (char)((ulong)uVar28 >> 0x30);
          auVar5[0xf] = (char)((ulong)uVar28 >> 0x38);
          auVar6[9] = (char)((ulong)uVar29 >> 8);
          auVar6._0_9_ = Var37;
          auVar6[10] = (char)((ulong)uVar29 >> 0x10);
          auVar6[0xb] = (char)((ulong)uVar29 >> 0x18);
          auVar6[0xc] = (char)((ulong)uVar29 >> 0x20);
          auVar6[0xd] = (char)((ulong)uVar29 >> 0x28);
          auVar6[0xe] = (char)((ulong)uVar29 >> 0x30);
          auVar6[0xf] = (char)((ulong)uVar29 >> 0x38);
          auVar7[9] = uVar159;
          auVar7._0_9_ = Var38;
          auVar7[10] = uVar160;
          auVar7[0xb] = uVar161;
          auVar7[0xc] = uVar162;
          auVar7[0xd] = uVar163;
          auVar7[0xe] = uVar164;
          auVar7[0xf] = uVar165;
          auVar8[9] = uVar166;
          auVar8._0_9_ = Var39;
          auVar8[10] = uVar167;
          auVar8[0xb] = uVar168;
          auVar8[0xc] = uVar169;
          auVar8[0xd] = uVar170;
          auVar8[0xe] = uVar171;
          auVar8[0xf] = uVar172;
          auVar175 = a64_TBL(ZEXT816(0),auVar5,auVar6,auVar7,auVar8,auVar156);
          auVar157 = a64_TBL(ZEXT816(0),auVar78,auVar79,auVar80,auVar48,auVar156);
          uVar24 = CONCAT12(auVar131[2],CONCAT11(cVar139,cVar126));
          uVar127 = CONCAT13(auVar131[3],uVar24);
          uVar25 = CONCAT14(auVar131[4],uVar127);
          uVar110 = CONCAT15(auVar131[5],uVar25);
          uVar26 = CONCAT16(auVar131[6],uVar110);
          uVar90 = CONCAT17(auVar131[7],uVar26);
          auVar132._0_8_ = uVar90 ^ 0xc0c0c0c0c0c0c0c0;
          auVar132[8] = auVar131[8] ^ 0xc0;
          auVar132[9] = auVar131[9] ^ 0xc0;
          auVar132[10] = auVar131[10] ^ 0xc0;
          auVar132[0xb] = auVar131[0xb] ^ 0xc0;
          auVar132[0xc] = auVar131[0xc] ^ 0xc0;
          auVar132[0xd] = auVar131[0xd] ^ 0xc0;
          auVar132[0xe] = auVar131[0xe] ^ 0xc0;
          auVar132[0xf] = auVar131[0xf] ^ 0xc0;
          auVar158 = a64_TBL(ZEXT816(0),auVar49,auVar81,auVar82,auVar83,auVar132);
          auVar133 = a64_TBL(ZEXT816(0),auVar20,auVar21,auVar22,auVar23,auVar132);
          uVar118 = CONCAT12(auVar151[9] | auVar174[9] | auVar157[9] | auVar133[9],
                             CONCAT11(auVar173[8] | auVar142[8] | auVar175[8] | auVar158[8],
                                      auVar151[8] | auVar174[8] | auVar157[8] | auVar133[8]));
          uVar147 = CONCAT13(auVar173[9] | auVar142[9] | auVar175[9] | auVar158[9],uVar118);
          uVar120 = CONCAT15(auVar173[10] | auVar142[10] | auVar175[10] | auVar158[10],
                             CONCAT14(auVar151[10] | auVar174[10] | auVar157[10] | auVar133[10],
                                      uVar147));
          uVar121 = CONCAT17(auVar173[0xb] | auVar142[0xb] | auVar175[0xb] | auVar158[0xb],
                             CONCAT16(auVar151[0xb] | auVar174[0xb] | auVar157[0xb] | auVar133[0xb],
                                      uVar120));
          auVar148._0_10_ =
               CONCAT19(auVar173[0xc] | auVar142[0xc] | auVar175[0xc] | auVar158[0xc],
                        CONCAT18(auVar151[0xc] | auVar174[0xc] | auVar157[0xc] | auVar133[0xc],
                                 uVar121));
          auVar148[10] = auVar151[0xd] | auVar174[0xd] | auVar157[0xd] | auVar133[0xd];
          auVar148[0xb] = auVar173[0xd] | auVar142[0xd] | auVar175[0xd] | auVar158[0xd];
          auVar149[0xc] = auVar151[0xe] | auVar174[0xe] | auVar157[0xe] | auVar133[0xe];
          auVar149._0_12_ = auVar148;
          auVar149[0xd] = auVar173[0xe] | auVar142[0xe] | auVar175[0xe] | auVar158[0xe];
          auVar152[0xe] = auVar151[0xf] | auVar174[0xf] | auVar157[0xf] | auVar133[0xf];
          auVar152._0_14_ = auVar149;
          auVar152[0xf] = auVar173[0xf] | auVar142[0xf] | auVar175[0xf] | auVar158[0xf];
          uVar108 = CONCAT12(auVar151[1] | auVar174[1] | auVar157[1] | auVar133[1],
                             CONCAT11(auVar173[0] | auVar142[0] | auVar175[0] | auVar158[0],
                                      auVar151[0] | auVar174[0] | auVar157[0] | auVar133[0]));
          uVar127 = CONCAT13(auVar173[1] | auVar142[1] | auVar175[1] | auVar158[1],uVar108);
          uVar110 = CONCAT15(auVar173[2] | auVar142[2] | auVar175[2] | auVar158[2],
                             CONCAT14(auVar151[2] | auVar174[2] | auVar157[2] | auVar133[2],uVar127)
                            );
          uVar111 = CONCAT17(auVar173[3] | auVar142[3] | auVar175[3] | auVar158[3],
                             CONCAT16(auVar151[3] | auVar174[3] | auVar157[3] | auVar133[3],uVar110)
                            );
          auVar128._0_10_ =
               CONCAT19(auVar173[4] | auVar142[4] | auVar175[4] | auVar158[4],
                        CONCAT18(auVar151[4] | auVar174[4] | auVar157[4] | auVar133[4],uVar111));
          auVar128[10] = auVar151[5] | auVar174[5] | auVar157[5] | auVar133[5];
          auVar128[0xb] = auVar173[5] | auVar142[5] | auVar175[5] | auVar158[5];
          auVar129[0xc] = auVar151[6] | auVar174[6] | auVar157[6] | auVar133[6];
          auVar129._0_12_ = auVar128;
          auVar129[0xd] = auVar173[6] | auVar142[6] | auVar175[6] | auVar158[6];
          auVar134[0xe] = auVar151[7] | auVar174[7] | auVar157[7] | auVar133[7];
          auVar134._0_14_ = auVar129;
          auVar134[0xf] = auVar173[7] | auVar142[7] | auVar175[7] | auVar158[7];
          auVar143._2_2_ = 0;
          auVar143._0_2_ = (ushort)((unkuint10)auVar148._0_10_ >> 0x40);
          auVar143._4_2_ = auVar148._10_2_;
          auVar143._6_2_ = 0;
          auVar143._8_2_ = auVar149._12_2_;
          auVar143._10_2_ = 0;
          auVar143._12_2_ = auVar152._14_2_;
          auVar143._14_2_ = 0;
          auVar153._6_2_ = 0;
          auVar153._0_6_ = CONCAT24((short)((uint)uVar147 >> 0x10),(uint)uVar118) & 0xffff0000ffff;
          auVar153._8_2_ = (short)((uint6)uVar120 >> 0x20);
          auVar153._10_2_ = 0;
          auVar153._12_2_ = (short)((ulong)uVar121 >> 0x30);
          auVar153._14_2_ = 0;
          auVar142 = NEON_sshl(auVar153,auVar117,4);
          auVar133 = NEON_sshl(auVar143,auVar117,4);
          auVar142 = NEON_sqrdmulh(auVar142,auVar140,4);
          auVar133 = NEON_sqrdmulh(auVar133,auVar140,4);
          auVar142 = NEON_srshl(auVar142,auVar125,4);
          auVar133 = NEON_srshl(auVar133,auVar125,4);
          auVar154._0_4_ = auVar142._0_4_ + iVar104;
          auVar154._4_4_ = auVar142._4_4_ + iVar104;
          auVar154._8_4_ = auVar142._8_4_ + iVar104;
          auVar154._12_4_ = auVar142._12_4_ + iVar104;
          auVar144._0_4_ = auVar133._0_4_ + iVar104;
          auVar144._4_4_ = auVar133._4_4_ + iVar104;
          auVar144._8_4_ = auVar133._8_4_ + iVar104;
          auVar144._12_4_ = auVar133._12_4_ + iVar104;
          auVar9[8] = 0x7f;
          auVar9._0_8_ = 0x7f0000007f;
          auVar9._9_3_ = 0;
          auVar9[0xc] = 0x7f;
          auVar9._13_3_ = 0;
          auVar142 = NEON_smin(auVar154,auVar9,4);
          auVar10[8] = 0x7f;
          auVar10._0_8_ = 0x7f0000007f;
          auVar10._9_3_ = 0;
          auVar10[0xc] = 0x7f;
          auVar10._13_3_ = 0;
          auVar133 = NEON_smin(auVar144,auVar10,4);
          auVar13[8] = 0x80;
          auVar13._0_8_ = 0xffffff80ffffff80;
          auVar13[9] = 0xff;
          auVar13[10] = 0xff;
          auVar13[0xb] = 0xff;
          auVar13[0xc] = 0x80;
          auVar13[0xd] = 0xff;
          auVar13[0xe] = 0xff;
          auVar13[0xf] = 0xff;
          auVar142 = NEON_smax(auVar142,auVar13,4);
          auVar14[8] = 0x80;
          auVar14._0_8_ = 0xffffff80ffffff80;
          auVar14[9] = 0xff;
          auVar14[10] = 0xff;
          auVar14[0xb] = 0xff;
          auVar14[0xc] = 0x80;
          auVar14[0xd] = 0xff;
          auVar14[0xe] = 0xff;
          auVar14[0xf] = 0xff;
          auVar133 = NEON_smax(auVar133,auVar14,4);
          auVar155._8_8_ = auVar142._8_8_;
          auVar155._0_8_ = NEON_sqxtn(auVar142._0_8_,auVar142,4);
          auVar151 = NEON_sqxtn2(auVar155,auVar133,4);
          auVar145._2_2_ = 0;
          auVar145._0_2_ = (ushort)((unkuint10)auVar128._0_10_ >> 0x40);
          auVar145._4_2_ = auVar128._10_2_;
          auVar145._6_2_ = 0;
          auVar145._8_2_ = auVar129._12_2_;
          auVar145._10_2_ = 0;
          auVar145._12_2_ = auVar134._14_2_;
          auVar145._14_2_ = 0;
          auVar135._6_2_ = 0;
          auVar135._0_6_ = CONCAT24((short)((uint)uVar127 >> 0x10),(uint)uVar108) & 0xffff0000ffff;
          auVar135._8_2_ = (short)((uint6)uVar110 >> 0x20);
          auVar135._10_2_ = 0;
          auVar135._12_2_ = (short)((ulong)uVar111 >> 0x30);
          auVar135._14_2_ = 0;
          auVar133 = NEON_sshl(auVar135,auVar117,4);
          auVar142 = NEON_sshl(auVar145,auVar117,4);
          auVar133 = NEON_sqrdmulh(auVar133,auVar140,4);
          auVar142 = NEON_sqrdmulh(auVar142,auVar140,4);
          auVar133 = NEON_srshl(auVar133,auVar125,4);
          auVar142 = NEON_srshl(auVar142,auVar125,4);
          auVar136._0_4_ = auVar133._0_4_ + iVar104;
          auVar136._4_4_ = auVar133._4_4_ + iVar104;
          auVar136._8_4_ = auVar133._8_4_ + iVar104;
          auVar136._12_4_ = auVar133._12_4_ + iVar104;
          auVar146._0_4_ = auVar142._0_4_ + iVar104;
          auVar146._4_4_ = auVar142._4_4_ + iVar104;
          auVar146._8_4_ = auVar142._8_4_ + iVar104;
          auVar146._12_4_ = auVar142._12_4_ + iVar104;
          auVar11[8] = 0x7f;
          auVar11._0_8_ = 0x7f0000007f;
          auVar11._9_3_ = 0;
          auVar11[0xc] = 0x7f;
          auVar11._13_3_ = 0;
          auVar133 = NEON_smin(auVar136,auVar11,4);
          auVar12[8] = 0x7f;
          auVar12._0_8_ = 0x7f0000007f;
          auVar12._9_3_ = 0;
          auVar12[0xc] = 0x7f;
          auVar12._13_3_ = 0;
          auVar142 = NEON_smin(auVar146,auVar12,4);
          auVar15[8] = 0x80;
          auVar15._0_8_ = 0xffffff80ffffff80;
          auVar15[9] = 0xff;
          auVar15[10] = 0xff;
          auVar15[0xb] = 0xff;
          auVar15[0xc] = 0x80;
          auVar15[0xd] = 0xff;
          auVar15[0xe] = 0xff;
          auVar15[0xf] = 0xff;
          auVar133 = NEON_smax(auVar133,auVar15,4);
          auVar16[8] = 0x80;
          auVar16._0_8_ = 0xffffff80ffffff80;
          auVar16[9] = 0xff;
          auVar16[10] = 0xff;
          auVar16[0xb] = 0xff;
          auVar16[0xc] = 0x80;
          auVar16[0xd] = 0xff;
          auVar16[0xe] = 0xff;
          auVar16[0xf] = 0xff;
          auVar142 = NEON_smax(auVar142,auVar16,4);
          auVar137._8_8_ = auVar133._8_8_;
          auVar137._0_8_ = NEON_sqxtn(auVar133._0_8_,auVar133,4);
          auVar133 = NEON_sqxtn2(auVar137,auVar142,4);
          auVar138._8_8_ = auVar133._8_8_;
          auVar138._0_8_ = NEON_sqxtn(auVar133._0_8_,auVar133,2);
          auVar133 = NEON_sqxtn2(auVar138,auVar151,2);
          ((undefined8 *)(param_5 + uVar87))[1] = auVar133._8_8_;
          *(undefined8 *)(param_5 + uVar87) = auVar133._0_8_;
          uVar87 = uVar87 + 0x10;
        } while ((long)uVar87 <= lVar92);
        if ((int)uVar87 < (int)uVar93) {
LAB_00256db0:
          iVar104 = 1 << (ulong)(local_a8 & 0x1f);
          uVar109 = 0;
          if ((int)local_a8 < 1) {
            uVar109 = -local_a8;
          }
          uVar119 = ~(uint)(-1L << ((ulong)uVar109 & 0x3f));
          if ((int)local_a8 < 1) {
            iVar104 = 1;
          }
          uVar87 = uVar87 & 0xffffffff;
          if (local_a4 == -0x80000000) {
            do {
              uVar90 = (ulong)(byte)((*(byte *)(param_3 + uVar87) ^ 0x80) + bVar103);
              iVar105 = iVar104 * (uint)CONCAT11(*(undefined1 *)(*(long *)(param_1 + 0x40) + uVar90)
                                                 ,*(undefined1 *)
                                                   (*(long *)(param_1 + 0x48) + uVar90));
              if (iVar105 == -0x80000000) {
                uVar96 = 0x7fffffff;
              }
              else {
                lVar97 = (long)iVar105 * -0x80000000;
                lVar98 = 0x40000000;
                if (lVar97 < 0) {
                  lVar98 = -0x3fffffff;
                }
                uVar90 = lVar98 + lVar97;
                uVar99 = uVar90 + 0x7fffffff;
                if (-1 < (long)uVar90) {
                  uVar99 = uVar90;
                }
                uVar96 = (uint)(uVar99 >> 0x1f);
              }
              iVar105 = *(int *)(param_1 + 0x1c) + ((int)uVar96 >> (uVar109 & 0x1f));
              if (((int)uVar119 >> 1) - ((int)uVar96 >> 0x1f) < (int)(uVar96 & uVar119)) {
                iVar105 = iVar105 + 1;
              }
              if (0x7e < iVar105) {
                iVar105 = 0x7f;
              }
              if (iVar105 < -0x7f) {
                iVar105 = -0x80;
              }
              *(char *)(param_5 + uVar87) = (char)iVar105;
              uVar87 = uVar87 + 1;
            } while (uVar93 != (uint)uVar87);
          }
          else {
            do {
              uVar90 = (ulong)(byte)((*(byte *)(param_3 + uVar87) ^ 0x80) + bVar103);
              iVar105 = iVar104 * (uint)CONCAT11(*(undefined1 *)(*(long *)(param_1 + 0x40) + uVar90)
                                                 ,*(undefined1 *)
                                                   (*(long *)(param_1 + 0x48) + uVar90));
              lVar98 = (long)local_a4;
              if (iVar105 != local_a4) {
                lVar98 = (long)iVar105;
              }
              lVar98 = lVar98 * local_a4;
              lVar97 = 0x40000000;
              if (lVar98 < 0) {
                lVar97 = -0x3fffffff;
              }
              uVar90 = lVar97 + lVar98;
              uVar99 = uVar90 + 0x7fffffff;
              if (-1 < (long)uVar90) {
                uVar99 = uVar90;
              }
              uVar96 = (uint)(uVar99 >> 0x1f);
              iVar105 = *(int *)(param_1 + 0x1c) + ((int)uVar96 >> (uVar109 & 0x1f));
              if (((int)uVar119 >> 1) - ((int)uVar96 >> 0x1f) < (int)(uVar96 & uVar119)) {
                iVar105 = iVar105 + 1;
              }
              if (0x7e < iVar105) {
                iVar105 = 0x7f;
              }
              if (iVar105 < -0x7f) {
                iVar105 = -0x80;
              }
              *(char *)(param_5 + uVar87) = (char)iVar105;
              uVar87 = uVar87 + 1;
            } while (uVar93 != (uint)uVar87);
          }
        }
      }
      iVar95 = iVar95 + 1;
      param_3 = param_3 + (int)uVar93;
      param_5 = param_5 + (int)uVar93;
    } while (iVar95 != iVar84);
  }
  return;
}

