// rea decompile_all
// name: FUN_00e188e8
// address: 0xe188e8
// body: available
// range: 0xe188e8-0xe19c03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00e19998) */
/* WARNING: Removing unreachable block (ram,0x00e199b0) */
/* WARNING: Removing unreachable block (ram,0x00e19324) */
/* WARNING: Removing unreachable block (ram,0x00e1933c) */
/* WARNING: Removing unreachable block (ram,0x00e18afc) */
/* WARNING: Removing unreachable block (ram,0x00e18b18) */
/* WARNING: Removing unreachable block (ram,0x00e18b24) */
/* WARNING: Removing unreachable block (ram,0x00e18b2c) */
/* WARNING: Removing unreachable block (ram,0x00e18b44) */
/* WARNING: Removing unreachable block (ram,0x00e19780) */
/* WARNING: Removing unreachable block (ram,0x00e19798) */
/* WARNING: Removing unreachable block (ram,0x00e195f8) */
/* WARNING: Removing unreachable block (ram,0x00e19610) */

void FUN_00e188e8(long *param_1,long param_2,long param_3,long param_4,long param_5)

{
  long *plVar1;
  undefined8 uVar2;
  int iVar3;
  bool bVar4;
  int iVar5;
  uint uVar6;
  void *pvVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  undefined8 *puVar11;
  long lVar12;
  long lVar13;
  uint uVar14;
  int iVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  long lVar18;
  undefined1 *puVar19;
  ulong uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined *local_310;
  undefined4 local_308;
  char *local_300;
  undefined4 local_2f8;
  undefined8 local_2f0;
  undefined8 local_2e8;
  undefined8 local_2e0;
  undefined8 local_2d8;
  undefined8 local_2d0;
  undefined8 local_2c8;
  char *local_2c0;
  undefined4 local_2b8;
  void *local_2b0;
  char *local_2a8;
  undefined4 local_2a0;
  undefined8 local_298;
  undefined8 local_290;
  undefined8 local_288;
  undefined8 local_280;
  undefined8 local_278;
  undefined8 local_270;
  char *local_268;
  undefined4 local_260;
  undefined8 local_258;
  undefined8 local_250;
  undefined8 local_248;
  undefined8 local_240;
  undefined8 local_238;
  undefined8 local_230;
  undefined1 *local_228;
  undefined8 uStack_220;
  undefined *local_218;
  undefined4 local_210;
  undefined *local_208;
  undefined4 local_200;
  undefined8 local_1f8;
  undefined8 local_1f0;
  undefined8 local_1e8;
  undefined8 local_1e0;
  undefined8 local_1d8;
  undefined8 local_1d0;
  char *local_1c8;
  undefined4 local_1c0;
  char *local_1b8;
  undefined4 local_1b0;
  undefined *local_1a8;
  undefined4 local_1a0;
  char *local_198;
  undefined4 local_190;
  char *local_188;
  undefined4 local_180;
  undefined *local_178;
  undefined4 local_170;
  undefined8 local_168;
  undefined8 local_160;
  undefined8 local_158;
  undefined8 local_150;
  undefined8 local_148;
  undefined8 local_140;
  undefined *local_138;
  undefined4 local_130;
  undefined8 local_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 local_100;
  char *local_f8;
  undefined4 local_f0;
  char *local_e8;
  undefined4 local_e0;
  char *local_d8;
  undefined4 local_d0;
  char *local_c8;
  undefined4 local_c0;
  char *local_b8;
  undefined4 local_b0;
  undefined *local_a8;
  undefined4 local_a0;
  undefined *local_98;
  undefined4 local_90;
  char *local_88;
  undefined4 local_80;
  char *local_78;
  undefined4 local_70;
  
  uVar6 = *(uint *)(param_2 + 0x914);
  iVar5 = (*(int *)(param_2 + 0x910) - uVar6) + 0x80;
  iVar15 = (int)uVar6 % 0x80;
  iVar3 = 0x80 - iVar15;
  if (iVar5 <= 0x80 - iVar15) {
    iVar3 = iVar5;
  }
  uVar14 = uVar6;
  if ((iVar3 == 0) &&
     (iVar5 = *(int *)(param_2 + 0x910) + 1, *(int *)(param_2 + 0x910) = iVar5, iVar5 == 0x80)) {
    uVar14 = uVar6 - 0x80;
    *(undefined4 *)(param_2 + 0x910) = 0;
    uVar6 = uVar6 - 1;
    if (-1 < (int)uVar14) {
      uVar6 = uVar14;
    }
    iVar15 = uVar14 - (uVar6 & 0xffffff80);
  }
  *(char **)(param_2 + (long)iVar15 * 8 + 0x918) = "createACK";
  *(uint *)(param_2 + 0x914) = uVar14 + 1;
  pvVar7 = operator_new(0x30);
  local_78 = "Request";
  local_70 = 7;
                    /* try { // try from 00e189bc to 00e189c3 has its CatchHandler @ 00e19e10 */
  local_228 = (undefined1 *)FUN_0121b4a8(&local_78);
                    /* try { // try from 00e189c8 to 00e189d3 has its CatchHandler @ 00e19ddc */
  FUN_0122c578(pvVar7,&local_228);
  *param_1 = (long)pvVar7;
  if (*(int *)(local_228 + -4) != 0) {
    puVar19 = local_228 + -8;
    iVar5 = FUN_013a0a00(0xffffffff,puVar19);
    if (iVar5 == 1) {
      operator_delete__(puVar19);
    }
  }
  lVar18 = *param_1;
  local_78 = "ACK";
  local_70 = 3;
                    /* try { // try from 00e18a1c to 00e18a27 has its CatchHandler @ 00e19dd8 */
  uVar8 = FUN_0121b4a8(&local_78);
  local_70 = 6;
  local_78 = "method";
                    /* try { // try from 00e18a44 to 00e18a4f has its CatchHandler @ 00e19da8 */
  lVar9 = FUN_008ad5b4(lVar18 + 0x20,&local_78);
  lVar12 = *(long *)(lVar9 + 8);
  *(undefined8 *)(lVar9 + 8) = uVar8;
  if (*(int *)(lVar12 + -4) != 0) {
    pvVar7 = (void *)(lVar12 + -8);
    iVar5 = FUN_013a0a00(0xffffffff,pvVar7);
    if (iVar5 == 1) {
      operator_delete__(pvVar7);
    }
  }
  local_70 = 7;
  local_78 = "SIP/2.0";
                    /* try { // try from 00e18a94 to 00e18a9b has its CatchHandler @ 00e19d94 */
  uVar8 = FUN_0121b4a8(&local_78);
  local_70 = 7;
  local_78 = "version";
                    /* try { // try from 00e18ab0 to 00e18abb has its CatchHandler @ 00e19d50 */
  lVar9 = FUN_008ad5b4(lVar18 + 0x20,&local_78);
  lVar12 = *(long *)(lVar9 + 8);
  *(undefined8 *)(lVar9 + 8) = uVar8;
  if (*(int *)(lVar12 + -4) != 0) {
    pvVar7 = (void *)(lVar12 + -8);
    iVar5 = FUN_013a0a00(0xffffffff,pvVar7);
    if (iVar5 == 1) {
      operator_delete__(pvVar7);
    }
  }
  lVar12 = *param_1;
  lVar9 = param_4 + 0x20;
  local_80 = 9;
  local_88 = "host-name";
                    /* try { // try from 00e18b6c to 00e18b93 has its CatchHandler @ 00e19e4c */
  lVar18 = FUN_008f6710(lVar9,&local_88);
  lVar12 = lVar12 + 0x20;
  local_78 = "host-name";
  local_70 = 9;
  lVar10 = FUN_008ad5b4(lVar12,&local_78);
  lVar18 = *(long *)(lVar18 + 8);
  if (*(int *)(lVar18 + -4) != 0) {
    FUN_013a0a00(1,lVar18 + -8);
  }
  lVar13 = *(long *)(lVar10 + 8);
  *(long *)(lVar10 + 8) = lVar18;
  if (*(int *)(lVar13 + -4) != 0) {
    pvVar7 = (void *)(lVar13 + -8);
    iVar5 = FUN_013a0a00(0xffffffff,pvVar7);
    if (iVar5 == 1) {
      operator_delete__(pvVar7);
    }
  }
  local_90 = 4;
  local_98 = &DAT_0029e439;
                    /* try { // try from 00e18bf8 to 00e18c1b has its CatchHandler @ 00e19e48 */
  lVar18 = FUN_008f6710(lVar9,&local_98);
  local_78 = "host";
  local_70 = 4;
  lVar10 = FUN_008ad5b4(lVar12,&local_78);
  lVar18 = *(long *)(lVar18 + 8);
  if (*(int *)(lVar18 + -4) != 0) {
    FUN_013a0a00(1,lVar18 + -8);
  }
  lVar13 = *(long *)(lVar10 + 8);
  *(long *)(lVar10 + 8) = lVar18;
  if (*(int *)(lVar13 + -4) != 0) {
    pvVar7 = (void *)(lVar13 + -8);
    iVar5 = FUN_013a0a00(0xffffffff,pvVar7);
    if (iVar5 == 1) {
      operator_delete__(pvVar7);
    }
  }
  local_a0 = 4;
  local_a8 = &DAT_00277c5c;
                    /* try { // try from 00e18c7c to 00e18c9f has its CatchHandler @ 00e19e44 */
  lVar18 = FUN_008f6710(lVar9,&local_a8);
  local_78 = "port";
  local_70 = 4;
  lVar12 = FUN_008ad5b4(lVar12,&local_78);
  lVar18 = *(long *)(lVar18 + 8);
  if (*(int *)(lVar18 + -4) != 0) {
    FUN_013a0a00(1,lVar18 + -8);
  }
  lVar10 = *(long *)(lVar12 + 8);
  *(long *)(lVar12 + 8) = lVar18;
  if (*(int *)(lVar10 + -4) != 0) {
    pvVar7 = (void *)(lVar10 + -8);
    iVar5 = FUN_013a0a00(0xffffffff,pvVar7);
    if (iVar5 == 1) {
      operator_delete__(pvVar7);
    }
  }
  local_b8 = "transport";
  local_b0 = 9;
                    /* try { // try from 00e18d08 to 00e18d0f has its CatchHandler @ 00e19d4c */
  lVar12 = FUN_008ad5b4(*param_1 + 0x20,&local_b8);
  local_c8 = "transport";
  local_c0 = 9;
                    /* try { // try from 00e18d1c to 00e18d27 has its CatchHandler @ 00e19d48 */
  lVar9 = FUN_008f6710(lVar9,&local_c8);
  lVar9 = *(long *)(lVar9 + 8);
  if (*(int *)(lVar9 + -4) != 0) {
    FUN_013a0a00(1,lVar9 + -8);
  }
  lVar18 = *(long *)(lVar12 + 8);
  *(long *)(lVar12 + 8) = lVar9;
  if (*(int *)(lVar18 + -4) != 0) {
    pvVar7 = (void *)(lVar18 + -8);
    iVar5 = FUN_013a0a00(0xffffffff,pvVar7);
    if (iVar5 == 1) {
      operator_delete__(pvVar7);
    }
  }
  if (*(int *)(*(long *)(lVar12 + 8) + -4) == 0) {
    local_d8 = "transport";
    local_d0 = 9;
                    /* try { // try from 00e19448 to 00e1944f has its CatchHandler @ 00e19cd4 */
    lVar9 = FUN_008f6710(param_5 + 0x20,&local_d8);
    lVar9 = *(long *)(lVar9 + 8);
    if (*(int *)(lVar9 + -4) != 0) {
      FUN_013a0a00(1,lVar9 + -8);
    }
    lVar18 = *(long *)(lVar12 + 8);
    *(long *)(lVar12 + 8) = lVar9;
    if (*(int *)(lVar18 + -4) != 0) {
      pvVar7 = (void *)(lVar18 + -8);
      iVar5 = FUN_013a0a00(0xffffffff,pvVar7);
      if (iVar5 == 1) {
        operator_delete__(pvVar7);
      }
    }
  }
  local_e8 = "Headers";
  local_e0 = 7;
                    /* try { // try from 00e18d98 to 00e18d9f has its CatchHandler @ 00e19d44 */
  lVar9 = FUN_0081a9b4(*param_1 + 0x10,&local_e8);
  local_78 = "Headers";
  local_70 = 7;
                    /* try { // try from 00e18db0 to 00e18dd3 has its CatchHandler @ 00e19e34 */
  uVar6 = FUN_0122bc3c((long *)(param_4 + 0x10),&local_78,0xffffffff);
  if (((int)uVar6 < 0) ||
     (lVar12 = *(long *)(*(long *)(param_4 + 0x10) + (ulong)uVar6 * 8), lVar12 == 0)) {
    lVar12 = FUN_0122c33c();
  }
  lVar9 = lVar9 + 0x10;
  local_f8 = "Max-Forwards";
  local_f0 = 0xc;
                    /* try { // try from 00e18df0 to 00e18e1b has its CatchHandler @ 00e19e40 */
  lVar18 = FUN_0081a9b4(lVar9,&local_f8);
  local_78 = "70";
  local_70 = 2;
  uVar8 = FUN_0121b4a8(&local_78);
  lVar10 = *(long *)(lVar18 + 8);
  *(undefined8 *)(lVar18 + 8) = uVar8;
  if (*(int *)(lVar10 + -4) != 0) {
    pvVar7 = (void *)(lVar10 + -8);
    iVar5 = FUN_013a0a00(0xffffffff,pvVar7);
    if (iVar5 == 1) {
      operator_delete__(pvVar7);
    }
  }
                    /* try { // try from 00e18e50 to 00e18e57 has its CatchHandler @ 00e19e54 */
  FUN_0122c3d4(&local_128,param_3 + 0x80);
  local_130 = 2;
  local_138 = &DAT_0027ef35;
                    /* try { // try from 00e18e6c to 00e18e77 has its CatchHandler @ 00e19d34 */
  puVar11 = (undefined8 *)FUN_0081a9b4(lVar9,&local_138);
  uVar8 = *puVar11;
  uVar2 = puVar11[1];
  *puVar11 = local_128;
  uVar16 = puVar11[2];
  uVar21 = puVar11[3];
  uVar17 = puVar11[4];
  puVar11[1] = local_120;
  puVar11[2] = local_118;
  *(undefined4 *)(puVar11 + 3) = (undefined4)local_110;
  *(undefined4 *)((long)puVar11 + 0x1c) = local_110._4_4_;
  uVar22 = puVar11[5];
  puVar11[4] = local_108;
  *(undefined4 *)(puVar11 + 5) = (undefined4)local_100;
  *(undefined4 *)((long)puVar11 + 0x2c) = local_100._4_4_;
  local_128 = uVar8;
  local_120 = uVar2;
  local_118 = uVar16;
  local_110 = uVar21;
  local_108 = uVar17;
  local_100 = uVar22;
  FUN_0122c6f4(&local_128);
                    /* try { // try from 00e18eec to 00e18ef3 has its CatchHandler @ 00e19e54 */
  FUN_0122c3d4(&local_168,param_3 + 0x50);
  local_170 = 4;
  local_178 = &DAT_0027ede6;
                    /* try { // try from 00e18f08 to 00e18f13 has its CatchHandler @ 00e19d24 */
  puVar11 = (undefined8 *)FUN_0081a9b4(lVar9,&local_178);
  uVar8 = *puVar11;
  uVar2 = puVar11[1];
  *puVar11 = local_168;
  uVar16 = puVar11[2];
  uVar21 = puVar11[3];
  uVar17 = puVar11[4];
  puVar11[1] = local_160;
  puVar11[2] = local_158;
  *(undefined4 *)(puVar11 + 3) = (undefined4)local_150;
  *(undefined4 *)((long)puVar11 + 0x1c) = local_150._4_4_;
  uVar22 = puVar11[5];
  puVar11[4] = local_148;
  *(undefined4 *)(puVar11 + 5) = (undefined4)local_140;
  *(undefined4 *)((long)puVar11 + 0x2c) = local_140._4_4_;
  local_168 = uVar8;
  local_160 = uVar2;
  local_158 = uVar16;
  local_150 = uVar21;
  local_148 = uVar17;
  local_140 = uVar22;
  FUN_0122c6f4(&local_168);
  local_180 = 7;
  local_188 = "Call-ID";
                    /* try { // try from 00e18f98 to 00e18fcf has its CatchHandler @ 00e19e3c */
  lVar18 = FUN_0081a9b4(lVar9,&local_188);
  local_78 = "";
  if (*(char **)(param_3 + 8) != (char *)0x0) {
    local_78 = *(char **)(param_3 + 8);
  }
  local_70 = *(undefined4 *)(param_3 + 0x10);
  uVar8 = FUN_0121b4a8(&local_78);
  lVar10 = *(long *)(lVar18 + 8);
  *(undefined8 *)(lVar18 + 8) = uVar8;
  if (*(int *)(lVar10 + -4) != 0) {
    pvVar7 = (void *)(lVar10 + -8);
    iVar5 = FUN_013a0a00(0xffffffff,pvVar7);
    if (iVar5 == 1) {
      operator_delete__(pvVar7);
    }
  }
  local_190 = 8;
  local_198 = "Via-List";
                    /* try { // try from 00e19014 to 00e1901f has its CatchHandler @ 00e19d20 */
  lVar18 = FUN_0081a9b4(lVar9,&local_198);
  local_1a8 = &DAT_00273bb5;
  local_1a0 = 3;
                    /* try { // try from 00e19038 to 00e1903f has its CatchHandler @ 00e19d1c */
  lVar18 = FUN_0081a9b4(lVar18 + 0x10,&local_1a8);
  local_1b8 = "Params";
  local_1b0 = 6;
                    /* try { // try from 00e19058 to 00e1905f has its CatchHandler @ 00e19d18 */
  lVar18 = FUN_0081a9b4(lVar18 + 0x10,&local_1b8);
  local_78 = "Headers";
  local_70 = 7;
                    /* try { // try from 00e19074 to 00e19097 has its CatchHandler @ 00e19e30 */
  uVar6 = FUN_0122bc3c((long *)(param_5 + 0x10),&local_78,0xffffffff);
  if (((int)uVar6 < 0) ||
     (lVar10 = *(long *)(*(long *)(param_5 + 0x10) + (ulong)uVar6 * 8), lVar10 == 0)) {
    lVar10 = FUN_0122c33c();
  }
  local_78 = "Via-List";
  local_70 = 8;
                    /* try { // try from 00e190a8 to 00e190cb has its CatchHandler @ 00e19e2c */
  uVar6 = FUN_0122bc3c((long *)(lVar10 + 0x10),&local_78,0xffffffff);
  if (((int)uVar6 < 0) ||
     (lVar10 = *(long *)(*(long *)(lVar10 + 0x10) + (ulong)uVar6 * 8), lVar10 == 0)) {
    lVar10 = FUN_0122c33c();
  }
  local_78 = "Via";
  local_70 = 3;
                    /* try { // try from 00e190dc to 00e19103 has its CatchHandler @ 00e19e28 */
  uVar6 = FUN_0122bc3c((long *)(lVar10 + 0x10),&local_78,0xffffffff);
  if (((int)uVar6 < 0) ||
     (lVar10 = *(long *)(*(long *)(lVar10 + 0x10) + (ulong)uVar6 * 8), lVar10 == 0)) {
    lVar10 = FUN_0122c33c();
  }
  local_78 = "Params";
  local_70 = 6;
                    /* try { // try from 00e19114 to 00e19137 has its CatchHandler @ 00e19e24 */
  uVar6 = FUN_0122bc3c((long *)(lVar10 + 0x10),&local_78,0xffffffff);
  if (((int)uVar6 < 0) ||
     (lVar10 = *(long *)(*(long *)(lVar10 + 0x10) + (ulong)uVar6 * 8), lVar10 == 0)) {
    lVar10 = FUN_0122c33c();
  }
  local_1c8 = "branch";
  local_1c0 = 6;
                    /* try { // try from 00e19150 to 00e1916f has its CatchHandler @ 00e19e38 */
  lVar10 = FUN_008f6710(lVar10 + 0x20,&local_1c8);
  local_78 = "branch";
  local_70 = 6;
  lVar18 = FUN_008ad5b4(lVar18 + 0x20,&local_78);
  lVar10 = *(long *)(lVar10 + 8);
  if (*(int *)(lVar10 + -4) != 0) {
    FUN_013a0a00(1,lVar10 + -8);
  }
  lVar13 = *(long *)(lVar18 + 8);
  *(long *)(lVar18 + 8) = lVar10;
  if (*(int *)(lVar13 + -4) != 0) {
    pvVar7 = (void *)(lVar13 + -8);
    iVar5 = FUN_013a0a00(0xffffffff,pvVar7);
    if (iVar5 == 1) {
      operator_delete__(pvVar7);
    }
  }
  local_78 = "CSeq";
  local_70 = 4;
                    /* try { // try from 00e191d4 to 00e19203 has its CatchHandler @ 00e19e50 */
  uVar6 = FUN_0122bc3c((long *)(lVar12 + 0x10),&local_78,0xffffffff);
  if (((int)uVar6 < 0) ||
     (lVar12 = *(long *)(*(long *)(lVar12 + 0x10) + (ulong)uVar6 * 8), lVar12 == 0)) {
    lVar12 = FUN_0122c33c();
  }
  FUN_0122c3d4(&local_1f8,lVar12);
  local_208 = &DAT_002caaa5;
  local_200 = 4;
                    /* try { // try from 00e19210 to 00e1921b has its CatchHandler @ 00e19d08 */
  puVar11 = (undefined8 *)FUN_0081a9b4(lVar9,&local_208);
  uVar8 = *puVar11;
  uVar2 = puVar11[1];
  *puVar11 = local_1f8;
  uVar16 = puVar11[2];
  uVar21 = puVar11[3];
  uVar17 = puVar11[4];
  puVar11[1] = local_1f0;
  puVar11[2] = local_1e8;
  *(undefined4 *)(puVar11 + 3) = (undefined4)local_1e0;
  *(undefined4 *)((long)puVar11 + 0x1c) = local_1e0._4_4_;
  uVar22 = puVar11[5];
  puVar11[4] = local_1d8;
  *(undefined4 *)(puVar11 + 5) = (undefined4)local_1d0;
  *(undefined4 *)((long)puVar11 + 0x2c) = local_1d0._4_4_;
  local_1f8 = uVar8;
  local_1f0 = uVar2;
  local_1e8 = uVar16;
  local_1e0 = uVar21;
  local_1d8 = uVar17;
  local_1d0 = uVar22;
  FUN_0122c6f4(&local_1f8);
  local_218 = &DAT_002caaa5;
  local_210 = 4;
                    /* try { // try from 00e19294 to 00e1929f has its CatchHandler @ 00e19d04 */
  lVar12 = FUN_0081a9b4(lVar9,&local_218);
  local_78 = "ACK";
  local_70 = 3;
                    /* try { // try from 00e192b8 to 00e192bf has its CatchHandler @ 00e19d00 */
  uVar8 = FUN_0121b4a8(&local_78);
  local_70 = 6;
  local_78 = "method";
                    /* try { // try from 00e192dc to 00e192e3 has its CatchHandler @ 00e19cec */
  lVar12 = FUN_008ad5b4(lVar12 + 0x20,&local_78);
  lVar18 = *(long *)(lVar12 + 8);
  *(undefined8 *)(lVar12 + 8) = uVar8;
  if (*(int *)(lVar18 + -4) != 0) {
    pvVar7 = (void *)(lVar18 + -8);
    iVar5 = FUN_013a0a00(0xffffffff,pvVar7);
    if (iVar5 == 1) {
      operator_delete__(pvVar7);
    }
  }
  if (*(char *)(param_2 + 0x265) == '\0') {
                    /* try { // try from 00e194a0 to 00e194ab has its CatchHandler @ 00e19e54 */
    FUN_00e28ac8(param_2,param_3,*param_1);
    return;
  }
  if (*(int *)(param_3 + 0x100) == 0) {
    lVar9 = *param_1;
    local_70 = 3;
    local_78 = "Uri";
                    /* try { // try from 00e194cc to 00e194f3 has its CatchHandler @ 00e19cd0 */
    uVar6 = FUN_0122bc3c((long *)(param_3 + 0xc0),&local_78,0xffffffff);
    if (((int)uVar6 < 0) ||
       (lVar12 = *(long *)(*(long *)(param_3 + 0xc0) + (ulong)uVar6 * 8), lVar12 == 0)) {
      lVar12 = FUN_0122c33c();
    }
    uVar6 = *(uint *)(param_2 + 0x914);
    iVar5 = (*(int *)(param_2 + 0x910) - uVar6) + 0x80;
    iVar15 = (int)uVar6 % 0x80;
    iVar3 = 0x80 - iVar15;
    if (iVar5 <= 0x80 - iVar15) {
      iVar3 = iVar5;
    }
    uVar14 = uVar6;
    if ((iVar3 == 0) &&
       (iVar5 = *(int *)(param_2 + 0x910) + 1, *(int *)(param_2 + 0x910) = iVar5, iVar5 == 0x80)) {
      uVar14 = uVar6 - 0x80;
      *(undefined4 *)(param_2 + 0x910) = 0;
      uVar6 = uVar6 - 1;
      if (-1 < (int)uVar14) {
        uVar6 = uVar14;
      }
      iVar15 = uVar14 - (uVar6 & 0xffffff80);
    }
    local_228 = (undefined1 *)((long)&uStack_220 + 4);
    *(char **)(param_2 + (long)iVar15 * 8 + 0x918) = "formatUri";
    *(uint *)(param_2 + 0x914) = uVar14 + 1;
    uStack_220 = 0;
                    /* try { // try from 00e19584 to 00e1958b has its CatchHandler @ 00e19c2c */
    FUN_0110a480(&local_228,lVar12,param_2 + 0x90);
                    /* try { // try from 00e1958c to 00e19593 has its CatchHandler @ 00e19c28 */
    uVar8 = FUN_0121b69c(&local_228);
    local_70 = 3;
    local_78 = "uri";
                    /* try { // try from 00e195b0 to 00e195b7 has its CatchHandler @ 00e19c24 */
    lVar9 = FUN_008ad5b4(lVar9 + 0x20,&local_78);
    lVar12 = *(long *)(lVar9 + 8);
    *(undefined8 *)(lVar9 + 8) = uVar8;
    if (*(int *)(lVar12 + -4) != 0) {
      pvVar7 = (void *)(lVar12 + -8);
      iVar5 = FUN_013a0a00(0xffffffff,pvVar7);
      if (iVar5 == 1) {
        operator_delete__(pvVar7);
      }
    }
    FUN_0121c4d4(&local_228);
    return;
  }
  local_78 = "Uri";
  local_70 = 3;
  plVar1 = (long *)(**(long **)(param_3 + 0xf8) + 0x10);
                    /* try { // try from 00e19378 to 00e1939b has its CatchHandler @ 00e19ce4 */
  uVar6 = FUN_0122bc3c(plVar1,&local_78,0xffffffff);
  if (((int)uVar6 < 0) || (lVar12 = *(long *)(*plVar1 + (ulong)uVar6 * 8), lVar12 == 0)) {
    lVar12 = FUN_0122c33c();
  }
  local_78 = "Params";
  local_70 = 6;
                    /* try { // try from 00e193ac to 00e193cf has its CatchHandler @ 00e19ce0 */
  uVar6 = FUN_0122bc3c((long *)(lVar12 + 0x10),&local_78,0xffffffff);
  if (((int)uVar6 < 0) ||
     (lVar12 = *(long *)(*(long *)(lVar12 + 0x10) + (ulong)uVar6 * 8), lVar12 == 0)) {
    lVar12 = FUN_0122c33c();
  }
  uVar6 = *(uint *)(lVar12 + 0x28);
  lVar12 = *(long *)(lVar12 + 0x20);
  if (uVar6 == 0) {
    uVar20 = 0;
LAB_00e1962c:
    if (((uint)uVar20 != uVar6) && (*(long *)(lVar12 + (long)(int)(uint)uVar20 * 8) != 0)) {
      local_78 = "Uri";
      lVar12 = *param_1;
      local_70 = 3;
                    /* try { // try from 00e19654 to 00e1967b has its CatchHandler @ 00e19c20 */
      uVar6 = FUN_0122bc3c((long *)(param_3 + 0xc0),&local_78,0xffffffff);
      if (((int)uVar6 < 0) ||
         (lVar18 = *(long *)(*(long *)(param_3 + 0xc0) + (ulong)uVar6 * 8), lVar18 == 0)) {
        lVar18 = FUN_0122c33c();
      }
      uVar6 = *(uint *)(param_2 + 0x914);
      iVar5 = (*(int *)(param_2 + 0x910) - uVar6) + 0x80;
      iVar15 = (int)uVar6 % 0x80;
      iVar3 = 0x80 - iVar15;
      if (iVar5 <= 0x80 - iVar15) {
        iVar3 = iVar5;
      }
      uVar14 = uVar6;
      if ((iVar3 == 0) &&
         (iVar5 = *(int *)(param_2 + 0x910) + 1, *(int *)(param_2 + 0x910) = iVar5, iVar5 == 0x80))
      {
        uVar14 = uVar6 - 0x80;
        *(undefined4 *)(param_2 + 0x910) = 0;
        uVar6 = uVar6 - 1;
        if (-1 < (int)uVar14) {
          uVar6 = uVar14;
        }
        iVar15 = uVar14 - (uVar6 & 0xffffff80);
      }
      local_228 = (undefined1 *)((long)&uStack_220 + 4);
      *(char **)(param_2 + (long)iVar15 * 8 + 0x918) = "formatUri";
      *(uint *)(param_2 + 0x914) = uVar14 + 1;
      uStack_220 = 0;
                    /* try { // try from 00e1970c to 00e19713 has its CatchHandler @ 00e19c1c */
      FUN_0110a480(&local_228,lVar18,param_2 + 0x90);
                    /* try { // try from 00e19714 to 00e1971b has its CatchHandler @ 00e19c18 */
      uVar8 = FUN_0121b69c(&local_228);
      local_70 = 3;
      local_78 = "uri";
                    /* try { // try from 00e19738 to 00e1973f has its CatchHandler @ 00e19c14 */
      lVar12 = FUN_008ad5b4(lVar12 + 0x20,&local_78);
      lVar18 = *(long *)(lVar12 + 8);
      *(undefined8 *)(lVar12 + 8) = uVar8;
      if (*(int *)(lVar18 + -4) != 0) {
        pvVar7 = (void *)(lVar18 + -8);
        iVar5 = FUN_013a0a00(0xffffffff,pvVar7);
        if (iVar5 == 1) {
          operator_delete__(pvVar7);
        }
      }
      FUN_0121c4d4(&local_228);
                    /* try { // try from 00e197ac to 00e197b7 has its CatchHandler @ 00e19e54 */
      FUN_0122c3d4(&local_258,param_3 + 0xe8);
      local_260 = 10;
      local_268 = "Route-List";
                    /* try { // try from 00e197cc to 00e197d7 has its CatchHandler @ 00e19c04 */
      puVar11 = (undefined8 *)FUN_0081a9b4(lVar9,&local_268);
      uVar8 = *puVar11;
      uVar2 = puVar11[1];
      *puVar11 = local_258;
      uVar16 = puVar11[2];
      uVar21 = puVar11[3];
      uVar17 = puVar11[4];
      puVar11[1] = local_250;
      puVar11[2] = local_248;
      *(undefined4 *)(puVar11 + 3) = (undefined4)local_240;
      *(undefined4 *)((long)puVar11 + 0x1c) = local_240._4_4_;
      uVar22 = puVar11[5];
      puVar11[4] = local_238;
      *(undefined4 *)(puVar11 + 5) = (undefined4)local_230;
      *(undefined4 *)((long)puVar11 + 0x2c) = local_230._4_4_;
      puVar11 = &local_258;
      local_258 = uVar8;
      local_250 = uVar2;
      local_248 = uVar16;
      local_240 = uVar21;
      local_238 = uVar17;
      local_230 = uVar22;
      goto LAB_00e19be0;
    }
  }
  else {
    uVar20 = 0;
    do {
      pvVar7 = (void *)**(undefined8 **)(lVar12 + uVar20 * 8);
      iVar3 = *(int *)((long)pvVar7 + -4);
      bVar4 = iVar3 == 2;
      iVar5 = iVar3;
      if (1 < iVar3) {
        iVar5 = 2;
      }
      if (iVar5 != 0) {
        iVar5 = memcmp(pvVar7,&DAT_00288e33,(long)iVar5);
        bVar4 = false;
        if (iVar5 == 0) {
          bVar4 = iVar3 == 2;
        }
      }
      if (bVar4) goto LAB_00e1962c;
      uVar20 = uVar20 + 1;
    } while (uVar6 != uVar20);
  }
  local_78 = "Uri";
  lVar12 = *param_1;
  local_70 = 3;
  plVar1 = (long *)(**(long **)(param_3 + 0xf8) + 0x10);
                    /* try { // try from 00e1986c to 00e19893 has its CatchHandler @ 00e19cd8 */
  uVar6 = FUN_0122bc3c(plVar1,&local_78,0xffffffff);
  if (((int)uVar6 < 0) || (lVar18 = *(long *)(*plVar1 + (ulong)uVar6 * 8), lVar18 == 0)) {
    lVar18 = FUN_0122c33c();
  }
  uVar6 = *(uint *)(param_2 + 0x914);
  iVar5 = (*(int *)(param_2 + 0x910) - uVar6) + 0x80;
  iVar15 = (int)uVar6 % 0x80;
  iVar3 = 0x80 - iVar15;
  if (iVar5 <= 0x80 - iVar15) {
    iVar3 = iVar5;
  }
  uVar14 = uVar6;
  if ((iVar3 == 0) &&
     (iVar5 = *(int *)(param_2 + 0x910) + 1, *(int *)(param_2 + 0x910) = iVar5, iVar5 == 0x80)) {
    uVar14 = uVar6 - 0x80;
    *(undefined4 *)(param_2 + 0x910) = 0;
    uVar6 = uVar6 - 1;
    if (-1 < (int)uVar14) {
      uVar6 = uVar14;
    }
    iVar15 = uVar14 - (uVar6 & 0xffffff80);
  }
  local_228 = (undefined1 *)((long)&uStack_220 + 4);
  *(char **)(param_2 + (long)iVar15 * 8 + 0x918) = "formatUri";
  *(uint *)(param_2 + 0x914) = uVar14 + 1;
  uStack_220 = 0;
                    /* try { // try from 00e19924 to 00e1992b has its CatchHandler @ 00e19cc0 */
  FUN_0110a480(&local_228,lVar18,param_2 + 0x90);
                    /* try { // try from 00e1992c to 00e19933 has its CatchHandler @ 00e19cbc */
  uVar8 = FUN_0121b69c(&local_228);
  local_70 = 3;
  local_78 = "uri";
                    /* try { // try from 00e19950 to 00e19957 has its CatchHandler @ 00e19c8c */
  lVar12 = FUN_008ad5b4(lVar12 + 0x20,&local_78);
  lVar18 = *(long *)(lVar12 + 8);
  *(undefined8 *)(lVar12 + 8) = uVar8;
  if (*(int *)(lVar18 + -4) != 0) {
    pvVar7 = (void *)(lVar18 + -8);
    iVar5 = FUN_013a0a00(0xffffffff,pvVar7);
    if (iVar5 == 1) {
      operator_delete__(pvVar7);
    }
  }
  FUN_0121c4d4(&local_228);
                    /* try { // try from 00e199c4 to 00e199cf has its CatchHandler @ 00e19e54 */
  FUN_0122c3d4(&local_298,param_3 + 0xe8);
  local_2a0 = 10;
  local_2a8 = "Route-List";
                    /* try { // try from 00e199e4 to 00e199ef has its CatchHandler @ 00e19c7c */
  puVar11 = (undefined8 *)FUN_0081a9b4(lVar9,&local_2a8);
  uVar8 = *puVar11;
  uVar2 = puVar11[1];
  *puVar11 = local_298;
  uVar16 = puVar11[2];
  uVar21 = puVar11[3];
  uVar17 = puVar11[4];
  puVar11[1] = local_290;
  puVar11[2] = local_288;
  *(undefined4 *)(puVar11 + 3) = (undefined4)local_280;
  *(undefined4 *)((long)puVar11 + 0x1c) = local_280._4_4_;
  uVar22 = puVar11[5];
  puVar11[4] = local_278;
  *(undefined4 *)(puVar11 + 5) = (undefined4)local_270;
  *(undefined4 *)((long)puVar11 + 0x2c) = local_270._4_4_;
  local_298 = uVar8;
  local_290 = uVar2;
  local_288 = uVar16;
  local_280 = uVar21;
  local_278 = uVar17;
  local_270 = uVar22;
  FUN_0122c6f4(&local_298);
  local_2c0 = "Route-List";
  local_2b8 = 10;
                    /* try { // try from 00e19a68 to 00e19a83 has its CatchHandler @ 00e19cdc */
  lVar12 = FUN_0081a9b4(lVar9,&local_2c0);
  FUN_0122b888(&local_2b0,lVar12 + 0x10,0);
  if (local_2b0 != (void *)0x0) {
    FUN_0122c6f4(local_2b0);
    operator_delete(local_2b0);
  }
  local_78 = "Uri";
  local_2b0 = (void *)0xffffffffffffffff;
  local_70 = 3;
                    /* try { // try from 00e19ab4 to 00e19ae3 has its CatchHandler @ 00e19ce8 */
  uVar6 = FUN_0122bc3c((long *)(param_3 + 0xc0),&local_78,0xffffffff);
  if (((int)uVar6 < 0) ||
     (lVar12 = *(long *)(*(long *)(param_3 + 0xc0) + (ulong)uVar6 * 8), lVar12 == 0)) {
    lVar12 = FUN_0122c33c();
  }
  FUN_0122c3d4(&local_2f0,lVar12);
  local_300 = "Route-List";
  local_2f8 = 10;
                    /* try { // try from 00e19af0 to 00e19afb has its CatchHandler @ 00e19c6c */
  lVar9 = FUN_0081a9b4(lVar9,&local_300);
  local_78 = "Route";
  local_70 = 5;
                    /* try { // try from 00e19b14 to 00e19b1b has its CatchHandler @ 00e19c68 */
  local_228 = (undefined1 *)FUN_0121b4a8(&local_78);
                    /* try { // try from 00e19b24 to 00e19b2f has its CatchHandler @ 00e19c34 */
  lVar9 = FUN_0122afdc(lVar9 + 0x10,&local_228);
  local_310 = &DAT_002b0821;
  local_308 = 3;
                    /* try { // try from 00e19b40 to 00e19b47 has its CatchHandler @ 00e19c30 */
  puVar11 = (undefined8 *)FUN_0081a9b4(lVar9 + 0x10,&local_310);
  uVar8 = *puVar11;
  uVar2 = puVar11[1];
  *puVar11 = local_2f0;
  uVar16 = puVar11[2];
  uVar21 = puVar11[3];
  uVar17 = puVar11[4];
  puVar11[1] = local_2e8;
  puVar11[2] = local_2e0;
  *(undefined4 *)(puVar11 + 3) = (undefined4)local_2d8;
  *(undefined4 *)((long)puVar11 + 0x1c) = local_2d8._4_4_;
  uVar22 = puVar11[5];
  puVar11[4] = local_2d0;
  *(undefined4 *)(puVar11 + 5) = (undefined4)local_2c8;
  *(undefined4 *)((long)puVar11 + 0x2c) = local_2c8._4_4_;
  local_2f0 = uVar8;
  local_2e8 = uVar2;
  local_2e0 = uVar16;
  local_2d8 = uVar21;
  local_2d0 = uVar17;
  local_2c8 = uVar22;
  if (*(int *)(local_228 + -4) != 0) {
    puVar19 = local_228 + -8;
    iVar5 = FUN_013a0a00(0xffffffff,puVar19);
    if (iVar5 == 1) {
      operator_delete__(puVar19);
    }
  }
  puVar11 = &local_2f0;
LAB_00e19be0:
  FUN_0122c6f4(puVar11);
  return;
}

