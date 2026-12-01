// rea decompile_all
// name: FUN_002d7aa8
// address: 0x2d7aa8
// body: available
// range: 0x2d7aa8-0x2d8147 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2d8124 to 0x491aa0 <EXTERNAL>::memset (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002d7aa8(undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
                 undefined1 param_4 [16],undefined1 param_5 [16],undefined1 param_6 [16],
                 undefined1 param_7 [16],undefined1 param_8 [16],int param_9,int param_10,
                 undefined1 (*param_11) [16],ulong *param_12,ulong *param_13)

{
  ulong uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  int iVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [12];
  undefined1 auVar15 [13];
  undefined1 auVar16 [12];
  undefined1 auVar17 [12];
  undefined1 auVar18 [13];
  undefined1 auVar19 [12];
  undefined1 auVar20 [14];
  undefined1 auVar21 [14];
  ulong uVar22;
  ulong uVar23;
  ulong uVar24;
  ulong uVar25;
  ulong uVar26;
  ulong uVar27;
  ulong uVar28;
  ulong uVar29;
  ulong uVar30;
  ulong uVar31;
  ulong uVar32;
  ulong uVar33;
  ulong uVar34;
  ulong uVar35;
  byte bVar36;
  ulong uVar37;
  long lVar38;
  int iVar39;
  int iVar40;
  ulong uVar41;
  undefined1 (*pauVar42) [16];
  uint uVar43;
  undefined8 uVar44;
  uint uVar45;
  int iVar46;
  size_t __n;
  int iVar47;
  undefined8 uVar48;
  ulong *puVar49;
  uint uVar50;
  int iVar51;
  undefined8 uVar52;
  long lVar53;
  undefined8 uVar54;
  byte bVar55;
  byte bVar56;
  undefined1 uVar57;
  undefined1 uVar58;
  undefined1 uVar59;
  byte bVar60;
  byte bVar61;
  byte bVar62;
  byte bVar63;
  byte bVar64;
  byte bVar65;
  byte bVar66;
  byte bVar67;
  byte bVar68;
  byte bVar69;
  byte bVar70;
  undefined1 uVar71;
  undefined1 uVar72;
  undefined1 uVar73;
  undefined2 uVar74;
  byte bVar75;
  byte bVar76;
  byte bVar77;
  byte bVar78;
  byte bVar79;
  byte bVar80;
  undefined8 uVar81;
  byte bVar82;
  byte bVar83;
  byte bVar84;
  byte bVar85;
  byte bVar86;
  byte bVar87;
  byte bVar88;
  byte bVar89;
  undefined1 auVar90 [16];
  undefined1 auVar103 [16];
  undefined1 auVar102 [16];
  undefined1 auVar101 [16];
  undefined1 auVar100 [16];
  undefined1 auVar99 [16];
  undefined1 auVar98 [16];
  undefined1 auVar97 [16];
  undefined1 auVar96 [16];
  undefined1 auVar95 [16];
  undefined1 auVar94 [16];
  undefined1 auVar92 [16];
  undefined1 auVar93 [16];
  undefined1 auVar91 [16];
  undefined1 auVar119 [11];
  undefined1 auVar104 [16];
  undefined1 auVar110 [16];
  undefined1 auVar109 [16];
  undefined1 auVar108 [16];
  undefined1 auVar107 [16];
  undefined1 auVar105 [16];
  undefined1 auVar106 [16];
  undefined1 auVar111 [16];
  undefined1 auVar117 [16];
  undefined1 auVar116 [16];
  undefined1 auVar115 [16];
  undefined1 auVar114 [16];
  undefined1 auVar112 [16];
  undefined1 auVar113 [16];
  undefined1 auVar118 [16];
  byte bVar144;
  byte bVar145;
  undefined1 auVar143 [11];
  undefined1 auVar120 [16];
  undefined1 auVar126 [16];
  undefined1 auVar125 [16];
  undefined1 auVar124 [16];
  undefined1 auVar123 [16];
  undefined1 auVar121 [16];
  undefined1 auVar122 [16];
  undefined1 auVar127 [16];
  undefined1 auVar133 [16];
  undefined1 auVar132 [16];
  undefined1 auVar131 [16];
  undefined1 auVar130 [16];
  undefined1 auVar128 [16];
  undefined1 auVar129 [16];
  undefined1 auVar142 [16];
  undefined1 auVar141 [16];
  undefined1 auVar140 [16];
  undefined1 auVar139 [16];
  undefined1 auVar138 [16];
  undefined1 auVar137 [16];
  undefined1 auVar135 [16];
  undefined1 auVar136 [16];
  undefined1 auVar134 [16];
  unkbyte10 Var161;
  undefined1 auVar152 [16];
  undefined1 auVar151 [16];
  undefined1 auVar150 [16];
  undefined1 auVar149 [16];
  undefined1 auVar148 [16];
  undefined1 auVar147 [16];
  undefined1 auVar146 [16];
  undefined1 auVar156 [16];
  undefined1 auVar155 [16];
  undefined1 auVar154 [16];
  undefined1 auVar153 [16];
  undefined1 auVar159 [16];
  undefined1 auVar158 [16];
  undefined1 auVar157 [16];
  undefined1 auVar160 [16];
  byte bVar162;
  byte bVar163;
  byte bVar164;
  byte bVar165;
  byte bVar166;
  byte bVar167;
  byte bVar168;
  byte bVar169;
  
  bVar89 = param_4[0xf];
  bVar87 = param_4[0xe];
  bVar86 = param_4[0xd];
  bVar85 = param_4[0xc];
  bVar84 = param_4[0xb];
  bVar83 = param_4[10];
  bVar82 = param_4[9];
  bVar162 = param_4[8];
  uVar81 = param_3._8_8_;
  if (*(int *)((long)param_13 + 0x34) < 1) {
    uVar50 = 0;
  }
  else {
    uVar50 = (uint)(*(int *)((long)param_13 + 0x44) + -1 == param_10);
  }
  __n = (size_t)(int)param_13[0xf];
  if (*(int *)((long)param_13 + 0x3c) < 1) {
    uVar45 = 0;
  }
  else {
    uVar45 = (uint)(*(int *)((long)param_13 + 100) + -1 == param_9);
  }
  uVar22 = param_13[0xe];
  uVar41 = *param_13;
  uVar4 = (uint)param_13[8];
  iVar51 = (int)param_13[0xd];
  iVar2 = (int)param_13[9];
  iVar3 = *(int *)((long)param_13 + 0x4c);
  uVar23 = param_13[10];
  uVar24 = param_13[6];
  uVar25 = param_13[3];
  iVar5 = (int)uVar25;
  lVar53 = (long)iVar2;
  if (param_9 < 0 && 0 < (int)param_13[7]) {
    iVar51 = iVar51 + -1;
    memset(param_12,-0x80 - iVar5,__n);
    param_12 = (ulong *)((long)param_12 + __n);
    param_11 = (undefined1 (*) [16])(*param_11 + (int)uVar22);
  }
  if (0 < (int)(iVar51 - uVar45)) {
    iVar8 = (int)(uVar41 * 3);
    bVar36 = -(char)uVar25;
    uVar37 = uVar41 * 3 << 0x20;
    uVar25 = uVar37;
    if ((long)uVar37 < 0) {
      uVar25 = 0xffffffffffffffff;
    }
    if (0 < (long)uVar25) {
      uVar25 = 1;
    }
    iVar39 = (int)uVar41;
    uVar1 = uVar41 * -0x300000000;
    if ((long)(uVar41 * -0x300000000) <= (long)uVar37) {
      uVar1 = uVar37;
    }
    iVar46 = 0;
    uVar41 = -((uVar41 & 0xffffffff) >> 0x1f) & 0xfffffffe00000000 | (uVar41 & 0xffffffff) << 1;
    lVar38 = uVar25 * (uVar1 >> 0x20);
    do {
      if (0 < iVar2) {
        iVar40 = 0;
        pauVar42 = param_11;
        do {
          Var161 = param_8._6_10_;
          auVar143 = param_7._5_11_;
          auVar119 = param_6._5_11_;
          iVar47 = (int)uVar23;
          if (iVar40 != iVar3) {
            iVar47 = 4;
          }
          iVar47 = iVar47 - (uVar50 & iVar40 == iVar2 + -1);
          if (((int)uVar24 < 1) || (iVar40 != 0 || param_10 != 0)) {
            if (iVar47 == 4) {
              if ((int)uVar4 < 2) {
                uVar43 = 0;
                if (0 < (int)uVar4) goto LAB_002d8060;
              }
              else {
                param_6 = *pauVar42;
                uVar81 = *(undefined8 *)((long)(*pauVar42 + iVar39) + 8);
                uVar48 = *(undefined8 *)(*pauVar42 + iVar39);
                uVar44 = *(undefined8 *)((long)(*pauVar42 + uVar41) + 8);
                bVar162 = (byte)uVar44;
                bVar82 = (byte)((ulong)uVar44 >> 8);
                bVar83 = (byte)((ulong)uVar44 >> 0x10);
                bVar84 = (byte)((ulong)uVar44 >> 0x18);
                bVar85 = (byte)((ulong)uVar44 >> 0x20);
                bVar86 = (byte)((ulong)uVar44 >> 0x28);
                bVar87 = (byte)((ulong)uVar44 >> 0x30);
                bVar89 = (byte)((ulong)uVar44 >> 0x38);
                uVar44 = *(undefined8 *)(*pauVar42 + uVar41);
                bVar163 = (byte)uVar44;
                bVar165 = (byte)((ulong)uVar44 >> 8);
                bVar167 = (byte)((ulong)uVar44 >> 0x10);
                bVar169 = (byte)((ulong)uVar44 >> 0x18);
                bVar164 = (byte)((ulong)uVar44 >> 0x20);
                bVar166 = (byte)((ulong)uVar44 >> 0x28);
                bVar168 = (byte)((ulong)uVar44 >> 0x30);
                bVar88 = (byte)((ulong)uVar44 >> 0x38);
                param_5 = *(undefined1 (*) [16])(*pauVar42 + iVar8);
                pauVar42 = pauVar42 + 1;
                uVar43 = 2;
                if (3 < (int)uVar4) {
                  do {
                    bVar55 = param_6[0];
                    bVar56 = param_6[1];
                    bVar144 = param_6[2];
                    bVar145 = param_6[3];
                    bVar60 = param_6[4];
                    bVar61 = param_6[5];
                    bVar62 = param_6[6];
                    bVar63 = param_6[7];
                    bVar70 = (byte)uVar48;
                    uVar25 = (ulong)uVar48 >> 8;
                    uVar37 = (ulong)uVar48 >> 0x10;
                    uVar1 = (ulong)uVar48 >> 0x18;
                    uVar26 = (ulong)uVar48 >> 0x20;
                    uVar27 = (ulong)uVar48 >> 0x28;
                    uVar28 = (ulong)uVar48 >> 0x30;
                    uVar29 = (ulong)uVar48 >> 0x38;
                    bVar75 = param_5[8];
                    bVar77 = param_5[9];
                    bVar78 = param_5[10];
                    bVar79 = param_5[0xb];
                    bVar64 = param_6[8];
                    bVar65 = param_6[9];
                    bVar66 = param_6[10];
                    bVar67 = param_6[0xb];
                    uVar57 = param_6[0xc];
                    uVar58 = param_6[0xd];
                    bVar68 = param_6[0xe];
                    bVar69 = param_6[0xf];
                    bVar76 = (byte)uVar81;
                    uVar30 = (ulong)uVar81 >> 8;
                    uVar31 = (ulong)uVar81 >> 0x10;
                    bVar80 = (byte)((ulong)uVar81 >> 0x18);
                    uVar32 = (ulong)uVar81 >> 0x20;
                    uVar33 = (ulong)uVar81 >> 0x28;
                    uVar34 = (ulong)uVar81 >> 0x30;
                    uVar35 = (ulong)uVar81 >> 0x38;
                    param_6 = *pauVar42;
                    uVar81 = *(undefined8 *)((long)(*pauVar42 + iVar39) + 8);
                    uVar48 = *(undefined8 *)(*pauVar42 + iVar39);
                    Hint_Prefetch(param_12,2,0,0);
                    Hint_Prefetch(param_12 + 2,2,0,0);
                    *(byte *)(param_12 + 1) = bVar144 ^ 0x80;
                    *(byte *)((long)param_12 + 9) = (byte)uVar37 ^ 0x80;
                    *(byte *)((long)param_12 + 10) = bVar167 ^ 0x80;
                    *(byte *)((long)param_12 + 0xb) = param_5[2] ^ 0x80;
                    *(byte *)((long)param_12 + 0xc) = bVar145 ^ 0x80;
                    *(byte *)((long)param_12 + 0xd) = (byte)uVar1 ^ 0x80;
                    *(byte *)((long)param_12 + 0xe) = bVar169 ^ 0x80;
                    *(byte *)((long)param_12 + 0xf) = param_5[3] ^ 0x80;
                    *(byte *)param_12 = bVar55 ^ 0x80;
                    *(byte *)((long)param_12 + 1) = bVar70 ^ 0x80;
                    *(byte *)((long)param_12 + 2) = bVar163 ^ 0x80;
                    *(byte *)((long)param_12 + 3) = param_5[0] ^ 0x80;
                    *(byte *)((long)param_12 + 4) = bVar56 ^ 0x80;
                    *(byte *)((long)param_12 + 5) = (byte)uVar25 ^ 0x80;
                    *(byte *)((long)param_12 + 6) = bVar165 ^ 0x80;
                    *(byte *)((long)param_12 + 7) = param_5[1] ^ 0x80;
                    *(byte *)(param_12 + 3) = bVar62 ^ 0x80;
                    *(byte *)((long)param_12 + 0x19) = (byte)uVar28 ^ 0x80;
                    *(byte *)((long)param_12 + 0x1a) = bVar168 ^ 0x80;
                    *(byte *)((long)param_12 + 0x1b) = param_5[6] ^ 0x80;
                    *(byte *)((long)param_12 + 0x1c) = bVar63 ^ 0x80;
                    *(byte *)((long)param_12 + 0x1d) = (byte)uVar29 ^ 0x80;
                    *(byte *)((long)param_12 + 0x1e) = bVar88 ^ 0x80;
                    *(byte *)((long)param_12 + 0x1f) = param_5[7] ^ 0x80;
                    *(byte *)(param_12 + 2) = bVar60 ^ 0x80;
                    *(byte *)((long)param_12 + 0x11) = (byte)uVar26 ^ 0x80;
                    *(byte *)((long)param_12 + 0x12) = bVar164 ^ 0x80;
                    *(byte *)((long)param_12 + 0x13) = param_5[4] ^ 0x80;
                    *(byte *)((long)param_12 + 0x14) = bVar61 ^ 0x80;
                    *(byte *)((long)param_12 + 0x15) = (byte)uVar27 ^ 0x80;
                    *(byte *)((long)param_12 + 0x16) = bVar166 ^ 0x80;
                    *(byte *)((long)param_12 + 0x17) = param_5[5] ^ 0x80;
                    bVar55 = bVar162 ^ 0x80;
                    bVar56 = bVar82 ^ 0x80;
                    bVar144 = bVar83 ^ 0x80;
                    bVar145 = bVar84 ^ 0x80;
                    auVar160._0_8_ =
                         CONCAT17(param_5[0xd],
                                  CONCAT16(bVar86,CONCAT15((char)uVar33,
                                                           CONCAT14(uVar58,CONCAT13(param_5[0xc],
                                                                                    CONCAT12(bVar85,
                                                  (short)(CONCAT12((char)uVar32,
                                                                   CONCAT11(uVar57,bVar80)) >> 8))))
                                                  ))) ^ 0x8080808080808080;
                    auVar160[8] = bVar68 ^ 0x80;
                    auVar160[9] = (byte)uVar34 ^ 0x80;
                    auVar160[10] = bVar87 ^ 0x80;
                    auVar160[0xb] = param_5[0xe] ^ 0x80;
                    auVar160[0xc] = bVar69 ^ 0x80;
                    auVar160[0xd] = (byte)uVar35 ^ 0x80;
                    auVar160[0xe] = bVar89 ^ 0x80;
                    auVar160[0xf] = param_5[0xf] ^ 0x80;
                    uVar44 = *(undefined8 *)((long)(*pauVar42 + uVar41) + 8);
                    bVar162 = (byte)uVar44;
                    bVar82 = (byte)((ulong)uVar44 >> 8);
                    bVar83 = (byte)((ulong)uVar44 >> 0x10);
                    bVar84 = (byte)((ulong)uVar44 >> 0x18);
                    bVar85 = (byte)((ulong)uVar44 >> 0x20);
                    bVar86 = (byte)((ulong)uVar44 >> 0x28);
                    bVar87 = (byte)((ulong)uVar44 >> 0x30);
                    bVar89 = (byte)((ulong)uVar44 >> 0x38);
                    uVar44 = *(undefined8 *)(*pauVar42 + uVar41);
                    bVar163 = (byte)uVar44;
                    bVar165 = (byte)((ulong)uVar44 >> 8);
                    bVar167 = (byte)((ulong)uVar44 >> 0x10);
                    bVar169 = (byte)((ulong)uVar44 >> 0x18);
                    bVar164 = (byte)((ulong)uVar44 >> 0x20);
                    bVar166 = (byte)((ulong)uVar44 >> 0x28);
                    bVar168 = (byte)((ulong)uVar44 >> 0x30);
                    bVar88 = (byte)((ulong)uVar44 >> 0x38);
                    param_5 = *(undefined1 (*) [16])(*pauVar42 + lVar38);
                    puVar49 = param_12 + lVar53 * 4;
                    uVar43 = uVar43 + 2;
                    param_12 = puVar49 + lVar53 * 4;
                    pauVar42 = pauVar42 + 1;
                    Hint_Prefetch(puVar49,2,0,0);
                    Hint_Prefetch(puVar49 + 2,2,0,0);
                    *(byte *)(puVar49 + 1) = bVar66 ^ 0x80;
                    *(byte *)((long)puVar49 + 9) = (byte)uVar31 ^ 0x80;
                    *(byte *)((long)puVar49 + 10) = bVar144;
                    *(byte *)((long)puVar49 + 0xb) = bVar78 ^ 0x80;
                    *(byte *)((long)puVar49 + 0xc) = bVar67 ^ 0x80;
                    *(byte *)((long)puVar49 + 0xd) = bVar80 ^ 0x80;
                    *(byte *)((long)puVar49 + 0xe) = bVar145;
                    *(byte *)((long)puVar49 + 0xf) = bVar79 ^ 0x80;
                    *(byte *)puVar49 = bVar64 ^ 0x80;
                    *(byte *)((long)puVar49 + 1) = bVar76 ^ 0x80;
                    *(byte *)((long)puVar49 + 2) = bVar55;
                    *(byte *)((long)puVar49 + 3) = bVar75 ^ 0x80;
                    *(byte *)((long)puVar49 + 4) = bVar65 ^ 0x80;
                    *(byte *)((long)puVar49 + 5) = (byte)uVar30 ^ 0x80;
                    *(byte *)((long)puVar49 + 6) = bVar56;
                    *(byte *)((long)puVar49 + 7) = bVar77 ^ 0x80;
                    puVar49[3] = auVar160._8_8_;
                    puVar49[2] = auVar160._0_8_;
                  } while ((int)uVar43 < (int)(uVar4 - 1));
                  uVar43 = uVar4 & 0xfffffffe;
                }
                Hint_Prefetch(param_12,2,0,0);
                Hint_Prefetch(param_12 + 2,2,0,0);
                *(byte *)(param_12 + 1) = param_6[2] ^ 0x80;
                *(byte *)((long)param_12 + 9) = (byte)((ulong)uVar48 >> 0x10) ^ 0x80;
                *(byte *)((long)param_12 + 10) = bVar167 ^ 0x80;
                *(byte *)((long)param_12 + 0xb) = param_5[2] ^ 0x80;
                *(byte *)((long)param_12 + 0xc) = param_6[3] ^ 0x80;
                *(byte *)((long)param_12 + 0xd) = (byte)((ulong)uVar48 >> 0x18) ^ 0x80;
                *(byte *)((long)param_12 + 0xe) = bVar169 ^ 0x80;
                *(byte *)((long)param_12 + 0xf) = param_5[3] ^ 0x80;
                *(byte *)param_12 = param_6[0] ^ 0x80;
                *(byte *)((long)param_12 + 1) = (byte)uVar48 ^ 0x80;
                *(byte *)((long)param_12 + 2) = bVar163 ^ 0x80;
                *(byte *)((long)param_12 + 3) = param_5[0] ^ 0x80;
                *(byte *)((long)param_12 + 4) = param_6[1] ^ 0x80;
                *(byte *)((long)param_12 + 5) = (byte)((ulong)uVar48 >> 8) ^ 0x80;
                *(byte *)((long)param_12 + 6) = bVar165 ^ 0x80;
                *(byte *)((long)param_12 + 7) = param_5[1] ^ 0x80;
                *(byte *)(param_12 + 3) = param_6[6] ^ 0x80;
                *(byte *)((long)param_12 + 0x19) = (byte)((ulong)uVar48 >> 0x30) ^ 0x80;
                *(byte *)((long)param_12 + 0x1a) = bVar168 ^ 0x80;
                *(byte *)((long)param_12 + 0x1b) = param_5[6] ^ 0x80;
                *(byte *)((long)param_12 + 0x1c) = param_6[7] ^ 0x80;
                *(byte *)((long)param_12 + 0x1d) = (byte)((ulong)uVar48 >> 0x38) ^ 0x80;
                *(byte *)((long)param_12 + 0x1e) = bVar88 ^ 0x80;
                *(byte *)((long)param_12 + 0x1f) = param_5[7] ^ 0x80;
                *(byte *)(param_12 + 2) = param_6[4] ^ 0x80;
                *(byte *)((long)param_12 + 0x11) = (byte)((ulong)uVar48 >> 0x20) ^ 0x80;
                *(byte *)((long)param_12 + 0x12) = bVar164 ^ 0x80;
                *(byte *)((long)param_12 + 0x13) = param_5[4] ^ 0x80;
                *(byte *)((long)param_12 + 0x14) = param_6[5] ^ 0x80;
                *(byte *)((long)param_12 + 0x15) = (byte)((ulong)uVar48 >> 0x28) ^ 0x80;
                *(byte *)((long)param_12 + 0x16) = bVar166 ^ 0x80;
                *(byte *)((long)param_12 + 0x17) = param_5[5] ^ 0x80;
                puVar49 = param_12 + lVar53 * 4;
                param_8._0_8_ =
                     CONCAT17(param_5[9],
                              CONCAT16(bVar82,CONCAT15((char)((ulong)uVar81 >> 8),
                                                       CONCAT14(param_6[9],
                                                                CONCAT13(param_5[8],
                                                                         CONCAT12(bVar162,CONCAT11((
                                                  char)uVar81,param_6[8]))))))) ^ 0x8080808080808080
                ;
                param_8[8] = param_6[10] ^ 0x80;
                param_8[9] = (byte)((ulong)uVar81 >> 0x10) ^ 0x80;
                param_8[10] = bVar83 ^ 0x80;
                param_8[0xb] = param_5[10] ^ 0x80;
                param_8[0xc] = param_6[0xb] ^ 0x80;
                param_8[0xd] = (byte)((ulong)uVar81 >> 0x18) ^ 0x80;
                param_8[0xe] = bVar84 ^ 0x80;
                param_8[0xf] = param_5[0xb] ^ 0x80;
                param_7._0_8_ =
                     CONCAT17(param_5[0xd],
                              CONCAT16(bVar86,CONCAT15((char)((ulong)uVar81 >> 0x28),
                                                       CONCAT14(param_6[0xd],
                                                                CONCAT13(param_5[0xc],
                                                                         CONCAT12(bVar85,CONCAT11((
                                                  char)((ulong)uVar81 >> 0x20),param_6[0xc]))))))) ^
                     0x8080808080808080;
                param_7[8] = param_6[0xe] ^ 0x80;
                param_7[9] = (byte)((ulong)uVar81 >> 0x30) ^ 0x80;
                param_7[10] = bVar87 ^ 0x80;
                param_7[0xb] = param_5[0xe] ^ 0x80;
                param_7[0xc] = param_6[0xf] ^ 0x80;
                param_7[0xd] = (byte)((ulong)uVar81 >> 0x38) ^ 0x80;
                param_7[0xe] = bVar89 ^ 0x80;
                param_7[0xf] = param_5[0xf] ^ 0x80;
                param_12 = puVar49 + lVar53 * 4;
                Hint_Prefetch(puVar49,2,0,0);
                Hint_Prefetch(puVar49 + 2,2,0,0);
                puVar49[1] = param_8._8_8_;
                *puVar49 = param_8._0_8_;
                puVar49[3] = param_7._8_8_;
                puVar49[2] = param_7._0_8_;
                if ((int)uVar43 < (int)uVar4) {
LAB_002d8060:
                  iVar47 = uVar4 - uVar43;
                  do {
                    uVar48 = *(undefined8 *)*pauVar42;
                    uVar54 = *(undefined8 *)(*pauVar42 + iVar39);
                    uVar52 = *(undefined8 *)(*pauVar42 + uVar41);
                    uVar44 = *(undefined8 *)(*pauVar42 + lVar38);
                    param_6._0_8_ = uVar48;
                    param_5._0_8_ = uVar44;
                    uVar57 = (undefined1)((ulong)uVar54 >> 0x18);
                    uVar58 = (undefined1)((ulong)uVar44 >> 0x38);
                    pauVar42 = (undefined1 (*) [16])(*pauVar42 + 8);
                    Hint_Prefetch(param_12,2,0,0);
                    Hint_Prefetch(param_12 + 2,2,0,0);
                    iVar47 = iVar47 + -1;
                    param_12[1] = CONCAT17((char)((ulong)uVar44 >> 0x18),
                                           CONCAT16((char)((ulong)uVar52 >> 0x18),
                                                    CONCAT15(uVar57,CONCAT14((char)((ulong)uVar48 >>
                                                                                   0x18),
                                                                             CONCAT13((char)((ulong)
                                                  uVar44 >> 0x10),
                                                  CONCAT12((char)((ulong)uVar52 >> 0x10),
                                                           CONCAT11((char)((ulong)uVar54 >> 0x10),
                                                                    (char)((ulong)uVar48 >> 0x10))))
                                                  )))) ^ 0x8080808080808080;
                    *param_12 = CONCAT17((char)((ulong)uVar44 >> 8),
                                         CONCAT16((char)((ulong)uVar52 >> 8),
                                                  CONCAT15((char)((ulong)uVar54 >> 8),
                                                           CONCAT14((char)((ulong)uVar48 >> 8),
                                                                    CONCAT13((char)uVar44,
                                                                             CONCAT12((char)uVar52,
                                                                                      CONCAT11((char
                                                  )uVar54,(char)uVar48))))))) ^ 0x8080808080808080;
                    param_12[3] = CONCAT17(uVar58,CONCAT16((char)((ulong)uVar52 >> 0x38),
                                                           CONCAT15((char)((ulong)uVar54 >> 0x38),
                                                                    CONCAT14((char)((ulong)uVar48 >>
                                                                                   0x38),
                                                                             CONCAT13((char)((ulong)
                                                  uVar44 >> 0x30),
                                                  CONCAT12((char)((ulong)uVar52 >> 0x30),
                                                           CONCAT11((char)((ulong)uVar54 >> 0x30),
                                                                    (char)((ulong)uVar48 >> 0x30))))
                                                  )))) ^ 0x8080808080808080;
                    param_12[2] = CONCAT17((char)((ulong)uVar44 >> 0x28),
                                           CONCAT16((char)((ulong)uVar52 >> 0x28),
                                                    CONCAT15((char)((ulong)uVar54 >> 0x28),
                                                             CONCAT14((char)((ulong)uVar48 >> 0x28),
                                                                      CONCAT13((char)((ulong)uVar44
                                                                                     >> 0x20),
                                                                               CONCAT12((char)((
                                                  ulong)uVar52 >> 0x20),
                                                  (short)(CONCAT12((char)((ulong)uVar54 >> 0x20),
                                                                   CONCAT11((char)((ulong)uVar48 >>
                                                                                  0x20),uVar57)) >>
                                                         8))))))) ^ 0x8080808080808080;
                    param_12 = param_12 + lVar53 * 4;
                  } while (iVar47 != 0);
                  param_8._8_8_ = uVar81;
                  param_8._0_8_ = uVar54;
                  auVar13._1_8_ = param_5._8_8_;
                  auVar13[0] = uVar58;
                  auVar13._9_7_ = 0;
                  param_5 = auVar13 << 0x38;
                  param_7 = param_6;
                }
              }
            }
            else {
              puVar49 = param_12;
              uVar43 = uVar4;
              if (0 < (int)uVar4) {
                do {
                  uVar81 = CONCAT17(bVar36,CONCAT16(bVar36,CONCAT15(bVar36,CONCAT14(bVar36,CONCAT13(
                                                  bVar36,CONCAT12(bVar36,CONCAT11(bVar36,bVar36)))))
                                                  ));
                  uVar44 = CONCAT17(bVar36,CONCAT16(bVar36,CONCAT15(bVar36,CONCAT14(bVar36,CONCAT13(
                                                  bVar36,CONCAT12(bVar36,CONCAT11(bVar36,bVar36)))))
                                                  ));
                  param_6[9] = bVar36;
                  param_6[8] = bVar36;
                  param_6[10] = bVar36;
                  param_6[0xb] = bVar36;
                  param_6[0xc] = bVar36;
                  param_6[0xd] = bVar36;
                  param_6[0xe] = bVar36;
                  param_6[0xf] = bVar36;
                  param_6[1] = bVar36;
                  param_6[0] = bVar36;
                  param_6[2] = bVar36;
                  param_6[3] = bVar36;
                  param_6[4] = bVar36;
                  param_6[5] = bVar36;
                  param_6[6] = bVar36;
                  param_6[7] = bVar36;
                  bVar162 = bVar36;
                  bVar82 = bVar36;
                  bVar83 = bVar36;
                  bVar84 = bVar36;
                  bVar85 = bVar36;
                  bVar86 = bVar36;
                  bVar87 = bVar36;
                  bVar89 = bVar36;
                  if (0 < iVar47) {
                    param_6._0_8_ = *(undefined8 *)*pauVar42;
                    if (iVar47 == 1) {
                      uVar81 = CONCAT17(bVar36,CONCAT16(bVar36,CONCAT15(bVar36,CONCAT14(bVar36,
                                                  CONCAT13(bVar36,CONCAT12(bVar36,CONCAT11(bVar36,
                                                  bVar36)))))));
                      uVar44 = CONCAT17(bVar36,CONCAT16(bVar36,CONCAT15(bVar36,CONCAT14(bVar36,
                                                  CONCAT13(bVar36,CONCAT12(bVar36,CONCAT11(bVar36,
                                                  bVar36)))))));
                    }
                    else {
                      uVar81 = CONCAT17(bVar36,CONCAT16(bVar36,CONCAT15(bVar36,CONCAT14(bVar36,
                                                  CONCAT13(bVar36,CONCAT12(bVar36,CONCAT11(bVar36,
                                                  bVar36)))))));
                      uVar44 = *(undefined8 *)(*pauVar42 + iVar39);
                      if (iVar47 == 3) {
                        uVar48 = *(undefined8 *)(*pauVar42 + uVar41);
                        bVar162 = (byte)uVar48;
                        bVar82 = (byte)((ulong)uVar48 >> 8);
                        bVar83 = (byte)((ulong)uVar48 >> 0x10);
                        bVar84 = (byte)((ulong)uVar48 >> 0x18);
                        bVar85 = (byte)((ulong)uVar48 >> 0x20);
                        bVar86 = (byte)((ulong)uVar48 >> 0x28);
                        bVar87 = (byte)((ulong)uVar48 >> 0x30);
                        bVar89 = (byte)((ulong)uVar48 >> 0x38);
                      }
                    }
                  }
                  uVar57 = param_6[1];
                  auVar20._1_13_ = param_5._3_13_;
                  auVar20[0] = uVar57;
                  auVar93._0_4_ = auVar20._0_4_ << 0x10;
                  uVar58 = param_6[2];
                  auVar93._5_11_ = param_5._5_11_;
                  auVar93[4] = uVar58;
                  uVar59 = param_6[3];
                  auVar95._7_9_ = param_5._7_9_;
                  auVar95._0_6_ = auVar93._0_6_;
                  auVar95[6] = uVar59;
                  auVar97._9_7_ = param_5._9_7_;
                  auVar97._0_8_ = auVar95._0_8_;
                  auVar97[8] = param_6[4];
                  auVar99._11_5_ = param_5._11_5_;
                  auVar99._0_10_ = auVar97._0_10_;
                  auVar99[10] = param_6[5];
                  auVar101._13_3_ = param_5._13_3_;
                  auVar101._0_12_ = auVar99._0_12_;
                  auVar101[0xc] = param_6[6];
                  auVar103[0xf] = param_5[0xf];
                  auVar103._0_14_ = auVar101._0_14_;
                  auVar103[0xe] = param_6[7];
                  auVar91._2_14_ = auVar103._2_14_;
                  auVar91._0_2_ = CONCAT11((char)uVar44,param_6[0]);
                  uVar71 = (undefined1)((ulong)uVar44 >> 8);
                  auVar92._4_12_ = auVar103._4_12_;
                  auVar92._0_4_ = CONCAT13(uVar71,auVar91._0_3_);
                  uVar72 = (undefined1)((ulong)uVar44 >> 0x10);
                  auVar94._6_10_ = auVar103._6_10_;
                  auVar94._0_6_ = CONCAT15(uVar72,auVar92._0_5_);
                  uVar73 = (undefined1)((ulong)uVar44 >> 0x18);
                  auVar96._8_8_ = auVar103._8_8_;
                  auVar96._0_8_ = CONCAT17(uVar73,auVar94._0_7_);
                  bVar163 = (byte)((ulong)uVar44 >> 0x20);
                  auVar98._10_6_ = auVar103._10_6_;
                  auVar98._0_9_ = auVar96._0_9_;
                  auVar98[9] = bVar163;
                  bVar165 = (byte)((ulong)uVar44 >> 0x28);
                  auVar100._12_4_ = auVar103._12_4_;
                  auVar100._0_11_ = auVar98._0_11_;
                  auVar100[0xb] = bVar165;
                  bVar167 = (byte)((ulong)uVar44 >> 0x30);
                  auVar102._14_2_ = auVar103._14_2_;
                  auVar102._0_13_ = auVar100._0_13_;
                  auVar102[0xd] = bVar167;
                  bVar169 = (byte)((ulong)uVar44 >> 0x38);
                  param_5._0_15_ = auVar102._0_15_;
                  param_5[0xf] = bVar169;
                  auVar21._1_13_ = param_7._3_13_;
                  auVar21[0] = bVar82;
                  auVar136._0_4_ = auVar21._0_4_ << 0x10;
                  auVar136._5_11_ = param_7._5_11_;
                  auVar136[4] = bVar83;
                  auVar138._7_9_ = param_7._7_9_;
                  auVar138._0_6_ = auVar136._0_6_;
                  auVar138[6] = bVar84;
                  auVar139._9_7_ = param_7._9_7_;
                  auVar139._0_8_ = auVar138._0_8_;
                  auVar139[8] = bVar85;
                  auVar140._11_5_ = param_7._11_5_;
                  auVar140._0_10_ = auVar139._0_10_;
                  auVar140[10] = bVar86;
                  auVar141._13_3_ = param_7._13_3_;
                  auVar141._0_12_ = auVar140._0_12_;
                  auVar141[0xc] = bVar87;
                  auVar142[0xf] = param_7[0xf];
                  auVar142._0_14_ = auVar141._0_14_;
                  auVar142[0xe] = bVar89;
                  auVar134._2_14_ = auVar142._2_14_;
                  auVar134._0_2_ = CONCAT11(bVar36,bVar162);
                  auVar135._4_12_ = auVar142._4_12_;
                  auVar135._0_4_ = CONCAT13(bVar36,auVar134._0_3_);
                  auVar137._6_10_ = auVar142._6_10_;
                  auVar137._0_6_ = CONCAT15(bVar36,auVar135._0_5_);
                  bVar162 = param_6[4] ^ 0x80;
                  bVar163 = bVar163 ^ 0x80;
                  bVar164 = param_6[5] ^ 0x80;
                  bVar165 = bVar165 ^ 0x80;
                  bVar166 = param_6[6] ^ 0x80;
                  bVar167 = bVar167 ^ 0x80;
                  bVar168 = param_6[7] ^ 0x80;
                  bVar169 = bVar169 ^ 0x80;
                  auVar90[8] = bVar162;
                  auVar90._0_8_ =
                       CONCAT17(uVar73,CONCAT16(uVar59,CONCAT15(uVar72,CONCAT14(uVar58,CONCAT13(
                                                  uVar71,CONCAT12(uVar57,auVar91._0_2_)))))) ^
                       0x8080808080808080;
                  auVar90[9] = bVar163;
                  auVar90[10] = bVar164;
                  auVar90[0xb] = bVar165;
                  auVar90[0xc] = bVar166;
                  auVar90[0xd] = bVar167;
                  auVar90[0xe] = bVar168;
                  auVar90[0xf] = bVar169;
                  auVar118[8] = bVar162;
                  auVar118._0_8_ =
                       CONCAT17(uVar73,CONCAT16(uVar59,CONCAT15(uVar72,CONCAT14(uVar58,CONCAT13(
                                                  uVar71,CONCAT12(uVar57,auVar91._0_2_)))))) ^
                       0x8080808080808080;
                  auVar118[9] = bVar163;
                  auVar118[10] = bVar164;
                  auVar118[0xb] = bVar165;
                  auVar118[0xc] = bVar166;
                  auVar118[0xd] = bVar167;
                  auVar118[0xe] = bVar168;
                  auVar118[0xf] = bVar169;
                  param_7 = NEON_ext(auVar90,auVar118,8,1);
                  Hint_Prefetch(puVar49,2,0,0);
                  Hint_Prefetch(puVar49 + 2,2,0,0);
                  uVar43 = uVar43 - 1;
                  *(ushort *)puVar49 = auVar91._0_2_ ^ 0x8080;
                  *(ushort *)((long)puVar49 + 2) = auVar134._0_2_ ^ 0x8080;
                  *(ushort *)((long)puVar49 + 4) = (ushort)((uint)auVar92._0_4_ >> 0x10) ^ 0x8080;
                  *(ushort *)((long)puVar49 + 6) = (ushort)((uint)auVar135._0_4_ >> 0x10) ^ 0x8080;
                  *(ushort *)(puVar49 + 1) = (ushort)((uint6)auVar94._0_6_ >> 0x20) ^ 0x8080;
                  *(ushort *)((long)puVar49 + 10) = (ushort)((uint6)auVar137._0_6_ >> 0x20) ^ 0x8080
                  ;
                  *(ushort *)((long)puVar49 + 0xc) = (ushort)((ulong)auVar96._0_8_ >> 0x30) ^ 0x8080
                  ;
                  *(ushort *)((long)puVar49 + 0xe) =
                       (ushort)(CONCAT17(bVar36,auVar137._0_7_) >> 0x30) ^ 0x8080;
                  param_12 = puVar49 + lVar53 * 4;
                  auVar6[8] = bVar85 ^ 0x80;
                  auVar6._0_8_ = CONCAT17(bVar36,CONCAT16(bVar84,CONCAT15(bVar36,CONCAT14(bVar83,
                                                  CONCAT13(bVar36,CONCAT12(bVar82,auVar134._0_2_))))
                                                  )) ^ 0x8080808080808080;
                  auVar6[9] = bVar36 ^ 0x80;
                  auVar6[10] = bVar86 ^ 0x80;
                  auVar6[0xb] = bVar36 ^ 0x80;
                  auVar6[0xc] = bVar87 ^ 0x80;
                  auVar6[0xd] = bVar36 ^ 0x80;
                  auVar6[0xe] = bVar89 ^ 0x80;
                  auVar6[0xf] = bVar36 ^ 0x80;
                  auVar7[8] = bVar85 ^ 0x80;
                  auVar7._0_8_ = CONCAT17(bVar36,CONCAT16(bVar84,CONCAT15(bVar36,CONCAT14(bVar83,
                                                  CONCAT13(bVar36,CONCAT12(bVar82,auVar134._0_2_))))
                                                  )) ^ 0x8080808080808080;
                  auVar7[9] = bVar36 ^ 0x80;
                  auVar7[10] = bVar86 ^ 0x80;
                  auVar7[0xb] = bVar36 ^ 0x80;
                  auVar7[0xc] = bVar87 ^ 0x80;
                  auVar7[0xd] = bVar36 ^ 0x80;
                  auVar7[0xe] = bVar89 ^ 0x80;
                  auVar7[0xf] = bVar36 ^ 0x80;
                  param_8 = NEON_ext(auVar6,auVar7,8,1);
                  pauVar42 = (undefined1 (*) [16])(*pauVar42 + 8);
                  *(ushort *)(puVar49 + 2) = param_7._0_2_;
                  *(ushort *)((long)puVar49 + 0x12) = param_8._0_2_;
                  *(ushort *)((long)puVar49 + 0x14) = param_7._2_2_;
                  *(ushort *)((long)puVar49 + 0x16) = param_8._2_2_;
                  *(ushort *)(puVar49 + 3) = param_7._4_2_;
                  *(ushort *)((long)puVar49 + 0x1a) = param_8._4_2_;
                  *(ushort *)((long)puVar49 + 0x1c) = param_7._6_2_;
                  *(ushort *)((long)puVar49 + 0x1e) = param_8._6_2_;
                  puVar49 = param_12;
                } while (uVar43 != 0);
                auVar9[2] = bVar36;
                auVar9[1] = bVar36;
                auVar9[3] = bVar36;
                auVar9[4] = bVar36;
                auVar9[5] = bVar36;
                auVar9[6] = bVar36;
                auVar9[7] = bVar36;
                auVar9[8] = bVar36;
                auVar9[0] = bVar36;
                auVar9._9_7_ = 0;
                param_5 = auVar9 << 0x38;
                bVar162 = bVar36;
                bVar82 = bVar36;
                bVar83 = bVar36;
                bVar84 = bVar36;
                bVar85 = bVar36;
                bVar86 = bVar36;
                bVar87 = bVar36;
                bVar89 = bVar36;
              }
            }
            goto LAB_002d7c70;
          }
          if (iVar47 == 4) {
            if ((int)uVar4 < 2) {
              uVar43 = 0;
              if (0 < (int)uVar4) goto LAB_002d7fd8;
            }
            else {
              uVar81 = *(undefined8 *)((long)(*pauVar42 + iVar39) + 8);
              uVar48 = *(undefined8 *)(*pauVar42 + iVar39);
              uVar44 = *(undefined8 *)((long)(*pauVar42 + uVar41) + 8);
              bVar162 = (byte)uVar44;
              bVar82 = (byte)((ulong)uVar44 >> 8);
              bVar83 = (byte)((ulong)uVar44 >> 0x10);
              bVar84 = (byte)((ulong)uVar44 >> 0x18);
              bVar85 = (byte)((ulong)uVar44 >> 0x20);
              bVar86 = (byte)((ulong)uVar44 >> 0x28);
              bVar87 = (byte)((ulong)uVar44 >> 0x30);
              bVar89 = (byte)((ulong)uVar44 >> 0x38);
              uVar44 = *(undefined8 *)(*pauVar42 + uVar41);
              bVar163 = (byte)uVar44;
              bVar165 = (byte)((ulong)uVar44 >> 8);
              bVar167 = (byte)((ulong)uVar44 >> 0x10);
              bVar169 = (byte)((ulong)uVar44 >> 0x18);
              bVar164 = (byte)((ulong)uVar44 >> 0x20);
              bVar166 = (byte)((ulong)uVar44 >> 0x28);
              bVar168 = (byte)((ulong)uVar44 >> 0x30);
              bVar88 = (byte)((ulong)uVar44 >> 0x38);
              param_5 = *(undefined1 (*) [16])(*pauVar42 + iVar8);
              pauVar42 = pauVar42 + 1;
              uVar43 = 2;
              if (3 < (int)uVar4) {
                do {
                  bVar55 = (byte)uVar48;
                  uVar25 = (ulong)uVar48 >> 8;
                  uVar37 = (ulong)uVar48 >> 0x10;
                  uVar1 = (ulong)uVar48 >> 0x18;
                  uVar26 = (ulong)uVar48 >> 0x20;
                  uVar27 = (ulong)uVar48 >> 0x28;
                  uVar28 = (ulong)uVar48 >> 0x30;
                  uVar29 = (ulong)uVar48 >> 0x38;
                  auVar146._0_8_ = param_8._7_8_ << 0x38;
                  auVar146._9_7_ = param_8._9_7_;
                  auVar146[8] = bVar36;
                  auVar148._11_5_ = param_8._11_5_;
                  auVar148._0_10_ = auVar146._0_10_;
                  auVar148[10] = bVar36;
                  auVar150._13_3_ = param_8._13_3_;
                  auVar150._0_12_ = auVar148._0_12_;
                  auVar150[0xc] = bVar36;
                  auVar152[0xf] = param_8[0xf];
                  auVar152._0_14_ = auVar150._0_14_;
                  auVar152[0xe] = bVar36;
                  uVar57 = (undefined1)uVar81;
                  uVar30 = (ulong)uVar81 >> 8;
                  uVar31 = (ulong)uVar81 >> 0x10;
                  bVar56 = (byte)((ulong)uVar81 >> 0x18);
                  auVar147._10_6_ = auVar152._10_6_;
                  auVar147._0_10_ =
                       CONCAT19((char)((ulong)uVar81 >> 0x20),
                                CONCAT81(auVar152._8_8_,bVar56) << 0x38);
                  uVar58 = (undefined1)((ulong)uVar81 >> 0x28);
                  auVar149._12_4_ = auVar152._12_4_;
                  auVar149._0_11_ = auVar147._0_11_;
                  auVar149[0xb] = uVar58;
                  bVar144 = (byte)((ulong)uVar81 >> 0x30);
                  auVar151._14_2_ = auVar152._14_2_;
                  auVar151._0_13_ = auVar149._0_13_;
                  auVar151[0xd] = bVar144;
                  bVar145 = (byte)((ulong)uVar81 >> 0x38);
                  param_8._0_15_ = auVar151._0_15_;
                  param_8[0xf] = bVar145;
                  Var161 = param_8._6_10_;
                  uVar81 = *(undefined8 *)((long)(*pauVar42 + iVar39) + 8);
                  uVar48 = *(undefined8 *)(*pauVar42 + iVar39);
                  Hint_Prefetch(param_12,2,0,0);
                  Hint_Prefetch(param_12 + 2,2,0,0);
                  *(byte *)(param_12 + 1) = bVar36 ^ 0x80;
                  *(byte *)((long)param_12 + 9) = (byte)uVar37 ^ 0x80;
                  *(byte *)((long)param_12 + 10) = bVar167 ^ 0x80;
                  *(byte *)((long)param_12 + 0xb) = param_5[2] ^ 0x80;
                  *(byte *)((long)param_12 + 0xc) = bVar36 ^ 0x80;
                  *(byte *)((long)param_12 + 0xd) = (byte)uVar1 ^ 0x80;
                  *(byte *)((long)param_12 + 0xe) = bVar169 ^ 0x80;
                  *(byte *)((long)param_12 + 0xf) = param_5[3] ^ 0x80;
                  *(byte *)param_12 = bVar36 ^ 0x80;
                  *(byte *)((long)param_12 + 1) = bVar55 ^ 0x80;
                  *(byte *)((long)param_12 + 2) = bVar163 ^ 0x80;
                  *(byte *)((long)param_12 + 3) = param_5[0] ^ 0x80;
                  *(byte *)((long)param_12 + 4) = bVar36 ^ 0x80;
                  *(byte *)((long)param_12 + 5) = (byte)uVar25 ^ 0x80;
                  *(byte *)((long)param_12 + 6) = bVar165 ^ 0x80;
                  *(byte *)((long)param_12 + 7) = param_5[1] ^ 0x80;
                  *(byte *)(param_12 + 3) = bVar36 ^ 0x80;
                  *(byte *)((long)param_12 + 0x19) = (byte)uVar28 ^ 0x80;
                  *(byte *)((long)param_12 + 0x1a) = bVar168 ^ 0x80;
                  *(byte *)((long)param_12 + 0x1b) = param_5[6] ^ 0x80;
                  *(byte *)((long)param_12 + 0x1c) = bVar36 ^ 0x80;
                  *(byte *)((long)param_12 + 0x1d) = (byte)uVar29 ^ 0x80;
                  *(byte *)((long)param_12 + 0x1e) = bVar88 ^ 0x80;
                  *(byte *)((long)param_12 + 0x1f) = param_5[7] ^ 0x80;
                  *(byte *)(param_12 + 2) = bVar36 ^ 0x80;
                  *(byte *)((long)param_12 + 0x11) = (byte)uVar26 ^ 0x80;
                  *(byte *)((long)param_12 + 0x12) = bVar164 ^ 0x80;
                  *(byte *)((long)param_12 + 0x13) = param_5[4] ^ 0x80;
                  *(byte *)((long)param_12 + 0x14) = bVar36 ^ 0x80;
                  *(byte *)((long)param_12 + 0x15) = (byte)uVar27 ^ 0x80;
                  *(byte *)((long)param_12 + 0x16) = bVar166 ^ 0x80;
                  *(byte *)((long)param_12 + 0x17) = param_5[5] ^ 0x80;
                  auVar104._0_8_ =
                       CONCAT17(param_5[9],
                                CONCAT16(bVar82,CONCAT15((char)uVar30,
                                                         CONCAT14(bVar36,CONCAT13(param_5[8],
                                                                                  CONCAT12(bVar162,
                                                  CONCAT11(uVar57,bVar36))))))) ^ 0x8080808080808080
                  ;
                  auVar104[8] = bVar36 ^ 0x80;
                  auVar104[9] = (byte)uVar31 ^ 0x80;
                  auVar104[10] = bVar83 ^ 0x80;
                  auVar104[0xb] = param_5[10] ^ 0x80;
                  auVar104[0xc] = bVar36 ^ 0x80;
                  auVar104[0xd] = bVar56 ^ 0x80;
                  auVar104[0xe] = bVar84 ^ 0x80;
                  auVar104[0xf] = param_5[0xb] ^ 0x80;
                  auVar119 = auVar104._5_11_;
                  auVar120._0_8_ =
                       CONCAT17(param_5[0xd],
                                CONCAT16(bVar86,CONCAT15(uVar58,CONCAT14(bVar36,CONCAT13(param_5[0xc
                                                  ],CONCAT12(bVar85,(short)((unkuint10)
                                                                            auVar147._0_10_ >> 0x40)
                                                            )))))) ^ 0x8080808080808080;
                  auVar120[8] = bVar36 ^ 0x80;
                  auVar120[9] = bVar144 ^ 0x80;
                  auVar120[10] = bVar87 ^ 0x80;
                  auVar120[0xb] = param_5[0xe] ^ 0x80;
                  auVar120[0xc] = bVar36 ^ 0x80;
                  auVar120[0xd] = bVar145 ^ 0x80;
                  auVar120[0xe] = bVar89 ^ 0x80;
                  auVar120[0xf] = param_5[0xf] ^ 0x80;
                  auVar143 = auVar120._5_11_;
                  uVar44 = *(undefined8 *)((long)(*pauVar42 + uVar41) + 8);
                  bVar162 = (byte)uVar44;
                  bVar82 = (byte)((ulong)uVar44 >> 8);
                  bVar83 = (byte)((ulong)uVar44 >> 0x10);
                  bVar84 = (byte)((ulong)uVar44 >> 0x18);
                  bVar85 = (byte)((ulong)uVar44 >> 0x20);
                  bVar86 = (byte)((ulong)uVar44 >> 0x28);
                  bVar87 = (byte)((ulong)uVar44 >> 0x30);
                  bVar89 = (byte)((ulong)uVar44 >> 0x38);
                  uVar44 = *(undefined8 *)(*pauVar42 + uVar41);
                  bVar163 = (byte)uVar44;
                  bVar165 = (byte)((ulong)uVar44 >> 8);
                  bVar167 = (byte)((ulong)uVar44 >> 0x10);
                  bVar169 = (byte)((ulong)uVar44 >> 0x18);
                  bVar164 = (byte)((ulong)uVar44 >> 0x20);
                  bVar166 = (byte)((ulong)uVar44 >> 0x28);
                  bVar168 = (byte)((ulong)uVar44 >> 0x30);
                  bVar88 = (byte)((ulong)uVar44 >> 0x38);
                  param_5 = *(undefined1 (*) [16])(*pauVar42 + lVar38);
                  puVar49 = param_12 + lVar53 * 4;
                  uVar43 = uVar43 + 2;
                  param_12 = puVar49 + lVar53 * 4;
                  pauVar42 = pauVar42 + 1;
                  Hint_Prefetch(puVar49,2,0,0);
                  Hint_Prefetch(puVar49 + 2,2,0,0);
                  puVar49[1] = auVar104._8_8_;
                  *puVar49 = auVar104._0_8_;
                  puVar49[3] = auVar120._8_8_;
                  puVar49[2] = auVar120._0_8_;
                } while ((int)uVar43 < (int)(uVar4 - 1));
                uVar43 = uVar4 & 0xfffffffe;
              }
              auVar14._1_11_ = auVar119;
              auVar14[0] = bVar36;
              auVar106._0_6_ = auVar14._0_6_ << 0x20;
              auVar106._7_9_ = auVar119._2_9_;
              auVar106[6] = bVar36;
              auVar107._9_7_ = auVar119._4_7_;
              auVar107._0_9_ = CONCAT18(bVar36,auVar106._0_8_);
              auVar108._11_5_ = auVar119._6_5_;
              auVar108._0_10_ = auVar107._0_10_;
              auVar108[10] = bVar36;
              auVar109._13_3_ = auVar119._8_3_;
              auVar109._0_12_ = auVar108._0_12_;
              auVar109[0xc] = bVar36;
              auVar110[0xf] = auVar119[10];
              auVar110._0_14_ = auVar109._0_14_;
              auVar110[0xe] = bVar36;
              bVar56 = (byte)((ulong)uVar48 >> 0x10);
              auVar105._6_10_ = auVar110._6_10_;
              auVar105._0_6_ = CONCAT15(bVar56,(int5)((unkuint9)auVar107._0_9_ >> 0x20) << 0x20);
              bVar144 = (byte)((ulong)uVar48 >> 0x18);
              auVar16._1_11_ = auVar143;
              auVar16[0] = bVar167;
              auVar122._0_6_ = auVar16._0_6_ << 0x20;
              auVar122._7_9_ = auVar143._2_9_;
              auVar122[6] = bVar169;
              auVar123._9_7_ = auVar143._4_7_;
              auVar123._0_8_ = auVar122._0_8_;
              auVar123[8] = bVar164;
              auVar124._11_5_ = auVar143._6_5_;
              auVar124._0_10_ = auVar123._0_10_;
              auVar124[10] = bVar166;
              auVar125._13_3_ = auVar143._8_3_;
              auVar125._0_12_ = auVar124._0_12_;
              auVar125[0xc] = bVar168;
              auVar126[0xf] = auVar143[10];
              auVar126._0_14_ = auVar125._0_14_;
              auVar126[0xe] = bVar88;
              bVar55 = param_5[1];
              auVar15._1_12_ = auVar126._4_12_;
              auVar15[0] = bVar55;
              auVar121._6_10_ = auVar126._6_10_;
              auVar121._0_6_ = CONCAT15(param_5[2],auVar15._0_5_ << 0x18);
              auVar153._0_8_ = (long)Var161 << 0x30;
              auVar153._10_6_ = (undefined6)((unkuint10)Var161 >> 0x20);
              auVar153._8_2_ = (short)((uint6)auVar105._0_6_ >> 0x20);
              auVar155._14_2_ = (undefined2)((unkuint10)Var161 >> 0x40);
              auVar155._0_12_ = auVar153._0_12_;
              auVar155._12_2_ = (short)(CONCAT17(bVar144,auVar105._0_7_) >> 0x30);
              auVar154._0_10_ =
                   CONCAT82(auVar155._8_8_,(short)(((uint)bVar55 << 0x18) >> 0x10)) << 0x30;
              auVar154._12_4_ = auVar155._12_4_;
              auVar154._10_2_ = (short)((uint6)auVar121._0_6_ >> 0x20);
              uVar74 = (undefined2)(CONCAT17(param_5[3],auVar121._0_7_) >> 0x30);
              auVar156._0_14_ = auVar154._0_14_;
              auVar156._14_2_ = uVar74;
              auVar127._0_8_ =
                   CONCAT17(bVar55,CONCAT16(bVar165,CONCAT15((char)((ulong)uVar48 >> 8),
                                                             CONCAT14(bVar36,CONCAT13(param_5[0],
                                                                                      CONCAT12(
                                                  bVar163,CONCAT11((char)uVar48,bVar36))))))) ^
                   0x8080808080808080;
              auVar127[8] = bVar36 ^ 0x80;
              auVar127[9] = bVar56 ^ 0x80;
              auVar127[10] = bVar167 ^ 0x80;
              auVar127[0xb] = param_5[2] ^ 0x80;
              auVar127[0xc] = bVar36 ^ 0x80;
              auVar127[0xd] = bVar144 ^ 0x80;
              auVar127[0xe] = bVar169 ^ 0x80;
              auVar127[0xf] = param_5[3] ^ 0x80;
              auVar111._0_8_ =
                   CONCAT17(param_5[5],
                            CONCAT16(bVar166,CONCAT15((char)((ulong)uVar48 >> 0x28),
                                                      CONCAT14(bVar36,CONCAT13(param_5[4],
                                                                               CONCAT12(bVar164,
                                                  CONCAT11((char)((ulong)uVar48 >> 0x20),bVar36)))))
                                    )) ^ 0x8080808080808080;
              auVar111[8] = bVar36 ^ 0x80;
              auVar111[9] = (byte)((ulong)uVar48 >> 0x30) ^ 0x80;
              auVar111[10] = bVar168 ^ 0x80;
              auVar111[0xb] = param_5[6] ^ 0x80;
              auVar111[0xc] = bVar36 ^ 0x80;
              auVar111[0xd] = (byte)((ulong)uVar48 >> 0x38) ^ 0x80;
              auVar111[0xe] = bVar88 ^ 0x80;
              auVar111[0xf] = param_5[7] ^ 0x80;
              Hint_Prefetch(param_12,2,0,0);
              Hint_Prefetch(param_12 + 2,2,0,0);
              param_12[1] = auVar127._8_8_;
              *param_12 = auVar127._0_8_;
              param_12[3] = auVar111._8_8_;
              param_12[2] = auVar111._0_8_;
              auVar17._1_11_ = auVar111._5_11_;
              auVar17[0] = bVar36;
              auVar113._0_6_ = auVar17._0_6_ << 0x20;
              auVar113._7_9_ = auVar111._7_9_;
              auVar113[6] = bVar36;
              auVar114._9_7_ = auVar111._9_7_;
              auVar114._0_9_ = CONCAT18(bVar36,auVar113._0_8_);
              auVar115._11_5_ = auVar111._11_5_;
              auVar115._0_10_ = auVar114._0_10_;
              auVar115[10] = bVar36;
              auVar116._13_3_ = auVar111._13_3_;
              auVar116._0_12_ = auVar115._0_12_;
              auVar116[0xc] = bVar36;
              auVar117._0_14_ = auVar116._0_14_;
              auVar117[0xe] = bVar36;
              auVar117[0xf] = auVar111[0xf];
              bVar165 = (byte)((ulong)uVar81 >> 0x10);
              auVar112._6_10_ = auVar117._6_10_;
              auVar112._0_6_ = CONCAT15(bVar165,(int5)((unkuint9)auVar114._0_9_ >> 0x20) << 0x20);
              bVar167 = (byte)((ulong)uVar81 >> 0x18);
              auVar19._1_11_ = auVar127._5_11_;
              auVar19[0] = bVar83;
              auVar129._0_6_ = auVar19._0_6_ << 0x20;
              auVar129._7_9_ = auVar127._7_9_;
              auVar129[6] = bVar84;
              auVar130._9_7_ = auVar127._9_7_;
              auVar130._0_8_ = auVar129._0_8_;
              auVar130[8] = bVar85;
              auVar131._11_5_ = auVar127._11_5_;
              auVar131._0_10_ = auVar130._0_10_;
              auVar131[10] = bVar86;
              auVar132._13_3_ = auVar127._13_3_;
              auVar132._0_12_ = auVar131._0_12_;
              auVar132[0xc] = bVar87;
              auVar133._0_14_ = auVar132._0_14_;
              auVar133[0xe] = bVar89;
              auVar133[0xf] = auVar127[0xf];
              bVar163 = param_5[9];
              auVar18._1_12_ = auVar133._4_12_;
              auVar18[0] = bVar163;
              auVar128._6_10_ = auVar133._6_10_;
              auVar128._0_6_ = CONCAT15(param_5[10],auVar18._0_5_ << 0x18);
              auVar157._0_8_ = auVar154._6_8_ << 0x30;
              auVar157._10_6_ = auVar156._10_6_;
              auVar157._8_2_ = (short)((uint6)auVar112._0_6_ >> 0x20);
              auVar159._0_12_ = auVar157._0_12_;
              auVar159._12_2_ = (short)(CONCAT17(bVar167,auVar112._0_7_) >> 0x30);
              auVar159._14_2_ = uVar74;
              auVar158._0_10_ =
                   CONCAT82(auVar159._8_8_,(short)(((uint)bVar163 << 0x18) >> 0x10)) << 0x30;
              auVar158._12_4_ = auVar159._12_4_;
              auVar158._10_2_ = (short)((uint6)auVar128._0_6_ >> 0x20);
              param_8._0_14_ = auVar158._0_14_;
              param_8._14_2_ = (short)(CONCAT17(param_5[0xb],auVar128._0_7_) >> 0x30);
              param_12 = param_12 + lVar53 * 4;
              param_7._0_8_ =
                   CONCAT17(bVar163,CONCAT16(bVar82,CONCAT15((char)((ulong)uVar81 >> 8),
                                                             CONCAT14(bVar36,CONCAT13(param_5[8],
                                                                                      CONCAT12(
                                                  bVar162,CONCAT11((char)uVar81,bVar36))))))) ^
                   0x8080808080808080;
              param_7[8] = bVar36 ^ 0x80;
              param_7[9] = bVar165 ^ 0x80;
              param_7[10] = bVar83 ^ 0x80;
              param_7[0xb] = param_5[10] ^ 0x80;
              param_7[0xc] = bVar36 ^ 0x80;
              param_7[0xd] = bVar167 ^ 0x80;
              param_7[0xe] = bVar84 ^ 0x80;
              param_7[0xf] = param_5[0xb] ^ 0x80;
              Hint_Prefetch(param_12,2,0,0);
              Hint_Prefetch(param_12 + 2,2,0,0);
              param_12[1] = param_7._8_8_;
              *param_12 = param_7._0_8_;
              *(byte *)(param_12 + 3) = bVar36 ^ 0x80;
              *(byte *)((long)param_12 + 0x19) = (byte)((ulong)uVar81 >> 0x30) ^ 0x80;
              *(byte *)((long)param_12 + 0x1a) = bVar87 ^ 0x80;
              *(byte *)((long)param_12 + 0x1b) = param_5[0xe] ^ 0x80;
              *(byte *)((long)param_12 + 0x1c) = bVar36 ^ 0x80;
              *(byte *)((long)param_12 + 0x1d) = (byte)((ulong)uVar81 >> 0x38) ^ 0x80;
              *(byte *)((long)param_12 + 0x1e) = bVar89 ^ 0x80;
              *(byte *)((long)param_12 + 0x1f) = param_5[0xf] ^ 0x80;
              *(byte *)(param_12 + 2) = bVar36 ^ 0x80;
              *(byte *)((long)param_12 + 0x11) = (byte)((ulong)uVar81 >> 0x20) ^ 0x80;
              *(byte *)((long)param_12 + 0x12) = bVar85 ^ 0x80;
              *(byte *)((long)param_12 + 0x13) = param_5[0xc] ^ 0x80;
              *(byte *)((long)param_12 + 0x14) = bVar36 ^ 0x80;
              *(byte *)((long)param_12 + 0x15) = (byte)((ulong)uVar81 >> 0x28) ^ 0x80;
              *(byte *)((long)param_12 + 0x16) = bVar86 ^ 0x80;
              *(byte *)((long)param_12 + 0x17) = param_5[0xd] ^ 0x80;
              param_12 = param_12 + lVar53 * 4;
              auVar10[2] = bVar36;
              auVar10[1] = bVar36;
              auVar10[3] = bVar36;
              auVar10[4] = bVar36;
              auVar10[5] = bVar36;
              auVar10[6] = bVar36;
              auVar10[7] = bVar36;
              auVar10[8] = bVar36;
              auVar10[0] = bVar36;
              auVar10._9_7_ = 0;
              param_6 = auVar10 << 0x38;
              if ((int)uVar43 < (int)uVar4) {
LAB_002d7fd8:
                iVar47 = uVar4 - uVar43;
                do {
                  uVar44 = *(undefined8 *)(*pauVar42 + iVar39);
                  uVar48 = *(undefined8 *)(*pauVar42 + uVar41);
                  uVar52 = *(undefined8 *)(*pauVar42 + lVar38);
                  param_7[9] = bVar82;
                  param_7[8] = bVar162;
                  param_7[10] = bVar83;
                  param_7[0xb] = bVar84;
                  param_7[0xc] = bVar85;
                  param_7[0xd] = bVar86;
                  param_7[0xe] = bVar87;
                  param_7[0xf] = bVar89;
                  param_5._0_8_ = uVar52;
                  uVar57 = (undefined1)((ulong)uVar44 >> 0x18);
                  pauVar42 = (undefined1 (*) [16])(*pauVar42 + 8);
                  Hint_Prefetch(param_12,2,0,0);
                  Hint_Prefetch(param_12 + 2,2,0,0);
                  iVar47 = iVar47 + -1;
                  param_12[1] = CONCAT17((char)((ulong)uVar52 >> 0x18),
                                         CONCAT16((char)((ulong)uVar48 >> 0x18),
                                                  CONCAT15(uVar57,CONCAT14(bVar36,CONCAT13((char)((
                                                  ulong)uVar52 >> 0x10),
                                                  CONCAT12((char)((ulong)uVar48 >> 0x10),
                                                           CONCAT11((char)((ulong)uVar44 >> 0x10),
                                                                    bVar36))))))) ^
                                0x8080808080808080;
                  *param_12 = CONCAT17((char)((ulong)uVar52 >> 8),
                                       CONCAT16((char)((ulong)uVar48 >> 8),
                                                CONCAT15((char)((ulong)uVar44 >> 8),
                                                         CONCAT14(bVar36,CONCAT13((char)uVar52,
                                                                                  CONCAT12((char)
                                                  uVar48,CONCAT11((char)uVar44,bVar36))))))) ^
                              0x8080808080808080;
                  param_12[3] = CONCAT17((char)((ulong)uVar52 >> 0x38),
                                         CONCAT16((char)((ulong)uVar48 >> 0x38),
                                                  CONCAT15((char)((ulong)uVar44 >> 0x38),
                                                           CONCAT14(bVar36,CONCAT13((char)((ulong)
                                                  uVar52 >> 0x30),
                                                  CONCAT12((char)((ulong)uVar48 >> 0x30),
                                                           CONCAT11((char)((ulong)uVar44 >> 0x30),
                                                                    bVar36))))))) ^
                                0x8080808080808080;
                  param_12[2] = CONCAT17((char)((ulong)uVar52 >> 0x28),
                                         CONCAT16((char)((ulong)uVar48 >> 0x28),
                                                  CONCAT15((char)((ulong)uVar44 >> 0x28),
                                                           CONCAT14(bVar36,CONCAT13((char)((ulong)
                                                  uVar52 >> 0x20),
                                                  CONCAT12((char)((ulong)uVar48 >> 0x20),
                                                           (short)(CONCAT12((char)((ulong)uVar44 >>
                                                                                  0x20),
                                                                            CONCAT11(bVar36,uVar57))
                                                                  >> 8))))))) ^ 0x8080808080808080;
                  param_12 = param_12 + lVar53 * 4;
                } while (iVar47 != 0);
                param_7._0_8_ = uVar48;
                param_8 = param_5;
                goto LAB_002d804c;
              }
            }
          }
          else {
            puVar49 = param_12;
            uVar43 = uVar4;
            if ((int)uVar4 < 1) goto LAB_002d7c70;
            do {
              uVar81 = CONCAT17(bVar36,CONCAT16(bVar36,CONCAT15(bVar36,CONCAT14(bVar36,CONCAT13(
                                                  bVar36,CONCAT12(bVar36,CONCAT11(bVar36,bVar36)))))
                                               ));
              uVar44 = CONCAT17(bVar36,CONCAT16(bVar36,CONCAT15(bVar36,CONCAT14(bVar36,CONCAT13(
                                                  bVar36,CONCAT12(bVar36,CONCAT11(bVar36,bVar36)))))
                                               ));
              bVar162 = bVar36;
              bVar82 = bVar36;
              bVar83 = bVar36;
              bVar84 = bVar36;
              bVar85 = bVar36;
              bVar86 = bVar36;
              bVar87 = bVar36;
              bVar89 = bVar36;
              if (1 < iVar47) {
                uVar81 = CONCAT17(bVar36,CONCAT16(bVar36,CONCAT15(bVar36,CONCAT14(bVar36,CONCAT13(
                                                  bVar36,CONCAT12(bVar36,CONCAT11(bVar36,bVar36)))))
                                                 ));
                uVar44 = *(undefined8 *)(*pauVar42 + iVar39);
                if (iVar47 == 3) {
                  uVar48 = *(undefined8 *)(*pauVar42 + uVar41);
                  bVar162 = (byte)uVar48;
                  bVar82 = (byte)((ulong)uVar48 >> 8);
                  bVar83 = (byte)((ulong)uVar48 >> 0x10);
                  bVar84 = (byte)((ulong)uVar48 >> 0x18);
                  bVar85 = (byte)((ulong)uVar48 >> 0x20);
                  bVar86 = (byte)((ulong)uVar48 >> 0x28);
                  bVar87 = (byte)((ulong)uVar48 >> 0x30);
                  bVar89 = (byte)((ulong)uVar48 >> 0x38);
                }
              }
              param_7._0_8_ =
                   CONCAT17((char)((ulong)uVar44 >> 0x18),
                            CONCAT16(bVar36,CONCAT15((char)((ulong)uVar44 >> 0x10),
                                                     CONCAT14(bVar36,CONCAT13((char)((ulong)uVar44
                                                                                    >> 8),
                                                                              CONCAT12(bVar36,
                                                  CONCAT11((char)uVar44,bVar36))))))) ^
                   0x8080808080808080;
              param_7[8] = bVar36 ^ 0x80;
              param_7[9] = (byte)((ulong)uVar44 >> 0x20) ^ 0x80;
              param_7[10] = bVar36 ^ 0x80;
              param_7[0xb] = (byte)((ulong)uVar44 >> 0x28) ^ 0x80;
              param_7[0xc] = bVar36 ^ 0x80;
              param_7[0xd] = (byte)((ulong)uVar44 >> 0x30) ^ 0x80;
              param_7[0xe] = bVar36 ^ 0x80;
              param_7[0xf] = (byte)((ulong)uVar44 >> 0x38) ^ 0x80;
              param_8._0_8_ =
                   CONCAT17(bVar36,CONCAT16(bVar84,CONCAT15(bVar36,CONCAT14(bVar83,CONCAT13(bVar36,
                                                  CONCAT12(bVar82,CONCAT11(bVar36,bVar162))))))) ^
                   0x8080808080808080;
              param_8[8] = bVar85 ^ 0x80;
              param_8[9] = bVar36 ^ 0x80;
              param_8[10] = bVar86 ^ 0x80;
              param_8[0xb] = bVar36 ^ 0x80;
              param_8[0xc] = bVar87 ^ 0x80;
              param_8[0xd] = bVar36 ^ 0x80;
              param_8[0xe] = bVar89 ^ 0x80;
              param_8[0xf] = bVar36 ^ 0x80;
              auVar90 = NEON_ext(param_7,param_7,8,1);
              Hint_Prefetch(puVar49,2,0,0);
              Hint_Prefetch(puVar49 + 2,2,0,0);
              uVar43 = uVar43 - 1;
              *(ushort *)puVar49 = (ushort)param_7._0_8_;
              *(ushort *)((long)puVar49 + 2) = (ushort)param_8._0_8_;
              *(ushort *)((long)puVar49 + 4) = (ushort)(param_7._0_8_ >> 0x10);
              *(ushort *)((long)puVar49 + 6) = (ushort)(param_8._0_8_ >> 0x10);
              *(ushort *)(puVar49 + 1) = (ushort)(param_7._0_8_ >> 0x20);
              *(ushort *)((long)puVar49 + 10) = (ushort)(param_8._0_8_ >> 0x20);
              *(ushort *)((long)puVar49 + 0xc) = (ushort)(param_7._0_8_ >> 0x30);
              *(ushort *)((long)puVar49 + 0xe) = (ushort)(param_8._0_8_ >> 0x30);
              param_12 = puVar49 + lVar53 * 4;
              auVar118 = NEON_ext(param_8,param_8,8,1);
              pauVar42 = (undefined1 (*) [16])(*pauVar42 + 8);
              *(ushort *)(puVar49 + 2) = auVar90._0_2_;
              *(ushort *)((long)puVar49 + 0x12) = auVar118._0_2_;
              *(ushort *)((long)puVar49 + 0x14) = auVar90._2_2_;
              *(ushort *)((long)puVar49 + 0x16) = auVar118._2_2_;
              *(ushort *)(puVar49 + 3) = auVar90._4_2_;
              *(ushort *)((long)puVar49 + 0x1a) = auVar118._4_2_;
              *(ushort *)((long)puVar49 + 0x1c) = auVar90._6_2_;
              *(ushort *)((long)puVar49 + 0x1e) = auVar118._6_2_;
              puVar49 = param_12;
            } while (uVar43 != 0);
            auVar11[2] = bVar36;
            auVar11[1] = bVar36;
            auVar11[3] = bVar36;
            auVar11[4] = bVar36;
            auVar11[5] = bVar36;
            auVar11[6] = bVar36;
            auVar11[7] = bVar36;
            auVar11[8] = bVar36;
            auVar11[0] = bVar36;
            auVar11._9_7_ = 0;
            param_5 = auVar11 << 0x38;
            bVar162 = bVar36;
            bVar82 = bVar36;
            bVar83 = bVar36;
            bVar84 = bVar36;
            bVar85 = bVar36;
            bVar86 = bVar36;
            bVar87 = bVar36;
            bVar89 = bVar36;
LAB_002d804c:
            auVar12[2] = bVar36;
            auVar12[1] = bVar36;
            auVar12[3] = bVar36;
            auVar12[4] = bVar36;
            auVar12[5] = bVar36;
            auVar12[6] = bVar36;
            auVar12[7] = bVar36;
            auVar12[8] = bVar36;
            auVar12[0] = bVar36;
            auVar12._9_7_ = 0;
            param_6 = auVar12 << 0x38;
          }
LAB_002d7c70:
          iVar40 = iVar40 + 1;
          param_12 = (ulong *)((long)param_12 + (long)(int)(iVar2 * uVar4 * -0x20 + 0x20));
          pauVar42 = (undefined1 (*) [16])(*pauVar42 + (int)(iVar39 * 4 + uVar4 * -8));
        } while (iVar40 != iVar2);
      }
      iVar46 = iVar46 + 1;
      param_12 = (ulong *)((long)param_12 + (__n - (long)(iVar2 * 0x20)));
      param_11 = (undefined1 (*) [16])(*param_11 + (int)uVar22);
    } while (iVar46 != iVar51 - uVar45);
  }
  if (uVar45 == 0) {
    return;
  }
  memset(param_12,-0x80 - iVar5,__n);
  return;
}

