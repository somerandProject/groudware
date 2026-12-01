// rea decompile_all
// name: FUN_00dd4054
// address: 0xdd4054
// body: available
// range: 0xdd4054-0xdd4d0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00dd4054(long *param_1,long *param_2,long *param_3,long *param_4,long param_5,long *param_6
                 ,undefined8 param_7)

{
  long *plVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  long *plVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  uint uVar9;
  int iVar10;
  undefined4 uVar11;
  void *pvVar12;
  void *pvVar13;
  void *local_90;
  long local_88;
  void *local_80;
  void *local_78;
  char *local_70;
  undefined4 local_68;
  
  lVar7 = *param_2;
  *param_1 = lVar7;
  if (lVar7 != 0) {
    *(int *)(lVar7 + 8) = *(int *)(lVar7 + 8) + 1;
  }
  plVar1 = param_1 + 1;
                    /* try { // try from 00dd40a8 to 00dd40b3 has its CatchHandler @ 00dd4dbc */
  FUN_00e33a70(plVar1,param_1);
  lVar7 = *param_1;
  uVar4 = *(uint *)(lVar7 + 0x914);
  iVar3 = (*(int *)(lVar7 + 0x910) - uVar4) + 0x80;
  iVar10 = (int)uVar4 % 0x80;
  iVar2 = 0x80 - iVar10;
  if (iVar3 <= 0x80 - iVar10) {
    iVar2 = iVar3;
  }
  uVar9 = uVar4;
  if ((iVar2 == 0) &&
     (iVar3 = *(int *)(lVar7 + 0x910) + 1, *(int *)(lVar7 + 0x910) = iVar3, iVar3 == 0x80)) {
    uVar9 = uVar4 - 0x80;
    *(undefined4 *)(lVar7 + 0x910) = 0;
    uVar4 = uVar4 - 1;
    if (-1 < (int)uVar9) {
      uVar4 = uVar9;
    }
    iVar10 = uVar9 - (uVar4 & 0xffffff80);
  }
  *(char **)(lVar7 + (long)iVar10 * 8 + 0x918) = "correlationId";
  *(uint *)(lVar7 + 0x914) = uVar9 + 1;
  local_70 = "";
  if (*(char **)(lVar7 + 0x10) != (char *)0x0) {
    local_70 = *(char **)(lVar7 + 0x10);
  }
  local_68 = *(undefined4 *)(lVar7 + 0x18);
                    /* try { // try from 00dd415c to 00dd416b has its CatchHandler @ 00dd4db4 */
  FUN_0121d03c(param_7,&local_70);
  *(undefined4 *)(param_1 + 0x1f) = 0;
  *(undefined1 *)((long)param_1 + 0xfc) = 0;
  param_1[0x1e] = (long)param_1 + 0xfc;
  FUN_0121c688(param_1 + 0x1e,param_7);
  local_68 = 7;
  local_70 = "SipCall";
                    /* try { // try from 00dd419c to 00dd41ab has its CatchHandler @ 00dd4dac */
  FUN_0107199c(param_1 + 0x1e,&local_70,param_1);
  lVar7 = *param_4;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined1 *)((long)param_1 + 0x124) = 0;
  param_1[0x23] = (long)param_1 + 0x124;
  *(undefined1 *)((long)param_1 + 0x134) = 0;
  param_1[0x25] = (long)param_1 + 0x134;
  *(undefined4 *)(param_1 + 0x26) = 0;
  *(undefined1 *)((long)param_1 + 0x144) = 0;
  param_1[0x27] = (long)param_1 + 0x144;
  lVar8 = *param_1;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(uint *)(param_1 + 0x20) = (uint)(lVar7 != 0) << 1;
  *(undefined4 *)(param_1 + 0x29) = 0;
  param_1[0x2a] = (long)param_1 + 0x15c;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0x300000000;
  uVar4 = *(uint *)(lVar8 + 0x914);
  iVar3 = (*(int *)(lVar8 + 0x910) - uVar4) + 0x80;
  iVar10 = (int)uVar4 % 0x80;
  iVar2 = 0x80 - iVar10;
  if (iVar3 <= 0x80 - iVar10) {
    iVar2 = iVar3;
  }
  uVar9 = uVar4;
  if ((iVar2 == 0) &&
     (iVar3 = *(int *)(lVar8 + 0x910) + 1, *(int *)(lVar8 + 0x910) = iVar3, iVar3 == 0x80)) {
    uVar9 = uVar4 - 0x80;
    *(undefined4 *)(lVar8 + 0x910) = 0;
    uVar4 = uVar4 - 1;
    if (-1 < (int)uVar9) {
      uVar4 = uVar9;
    }
    iVar10 = uVar9 - (uVar4 & 0xffffff80);
  }
  *(char **)(lVar8 + (long)iVar10 * 8 + 0x918) = "dispatcher";
  *(uint *)(lVar8 + 0x914) = uVar9 + 1;
                    /* try { // try from 00dd42a4 to 00dd42ab has its CatchHandler @ 00dd4da4 */
  plVar5 = (long *)(**(code **)(**(long **)(lVar8 + 0x730) + 0x10))();
  param_1[0x2d] = *plVar5;
  lVar7 = plVar5[1];
  param_1[0x2e] = lVar7;
  if (lVar7 != 0) {
    FUN_013a0a00(1,lVar7 + 8);
  }
  lVar7 = *param_1;
  param_1[0x2f] = 0;
  uVar4 = *(uint *)(lVar7 + 0x914);
  iVar3 = (*(int *)(lVar7 + 0x910) - uVar4) + 0x80;
  iVar10 = (int)uVar4 % 0x80;
  iVar2 = 0x80 - iVar10;
  if (iVar3 <= 0x80 - iVar10) {
    iVar2 = iVar3;
  }
  uVar9 = uVar4;
  if ((iVar2 == 0) &&
     (iVar3 = *(int *)(lVar7 + 0x910) + 1, *(int *)(lVar7 + 0x910) = iVar3, iVar3 == 0x80)) {
    uVar9 = uVar4 - 0x80;
    *(undefined4 *)(lVar7 + 0x910) = 0;
    uVar4 = uVar4 - 1;
    if (-1 < (int)uVar9) {
      uVar4 = uVar9;
    }
    iVar10 = uVar9 - (uVar4 & 0xffffff80);
  }
  *(char **)(lVar7 + (long)iVar10 * 8 + 0x918) = "dispatcher";
  *(uint *)(lVar7 + 0x914) = uVar9 + 1;
                    /* try { // try from 00dd4358 to 00dd435b has its CatchHandler @ 00dd4d9c */
  plVar5 = (long *)(**(code **)(**(long **)(lVar7 + 0x730) + 0x10))();
  param_1[0x30] = *plVar5;
  lVar7 = plVar5[1];
  param_1[0x31] = lVar7;
  if (lVar7 != 0) {
    FUN_013a0a00(1,lVar7 + 8);
  }
  lVar7 = *param_1;
  param_1[0x32] = 0;
  uVar4 = *(uint *)(lVar7 + 0x914);
  iVar3 = (*(int *)(lVar7 + 0x910) - uVar4) + 0x80;
  iVar10 = (int)uVar4 % 0x80;
  iVar2 = 0x80 - iVar10;
  if (iVar3 <= 0x80 - iVar10) {
    iVar2 = iVar3;
  }
  uVar9 = uVar4;
  if ((iVar2 == 0) &&
     (iVar3 = *(int *)(lVar7 + 0x910) + 1, *(int *)(lVar7 + 0x910) = iVar3, iVar3 == 0x80)) {
    uVar9 = uVar4 - 0x80;
    *(undefined4 *)(lVar7 + 0x910) = 0;
    uVar4 = uVar4 - 1;
    if (-1 < (int)uVar9) {
      uVar4 = uVar9;
    }
    iVar10 = uVar9 - (uVar4 & 0xffffff80);
  }
  *(char **)(lVar7 + (long)iVar10 * 8 + 0x918) = "dispatcher";
  *(uint *)(lVar7 + 0x914) = uVar9 + 1;
                    /* try { // try from 00dd4408 to 00dd440b has its CatchHandler @ 00dd4d94 */
  plVar5 = (long *)(**(code **)(**(long **)(lVar7 + 0x730) + 0x10))();
  param_1[0x33] = *plVar5;
  lVar7 = plVar5[1];
  param_1[0x34] = lVar7;
  if (lVar7 != 0) {
    FUN_013a0a00(1,lVar7 + 8);
  }
  *(undefined1 *)((long)param_1 + 0x1c4) = 0;
  param_1[0x37] = (long)param_1 + 0x1c4;
  *(undefined1 *)((long)param_1 + 0x1d4) = 0;
  param_1[0x39] = (long)param_1 + 0x1d4;
  *(undefined1 *)((long)param_1 + 500) = 0;
  param_1[0x3d] = (long)param_1 + 500;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined1 *)((long)param_1 + 0x21c) = 0;
  param_1[0x42] = (long)param_1 + 0x21c;
  *(undefined1 *)((long)param_1 + 0x1e4) = 0;
  *(undefined4 *)(param_1 + 0x3a) = 0;
  param_1[0x46] = (long)param_1 + 0x23c;
  param_1[0x3b] = (long)param_1 + 0x1e4;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  param_1[0x4a] = (long)param_1 + 0x25c;
  *(undefined4 *)(param_1 + 0x3e) = 0;
  param_1[0x41] = 0;
  param_1[0x3f] = (long)param_1;
  param_1[0x40] = 0;
  *(undefined4 *)(param_1 + 0x43) = 0;
  param_1[0x44] = (long)param_1 + 0x22c;
  *(undefined4 *)(param_1 + 0x45) = 0;
  *(undefined1 *)((long)param_1 + 0x22c) = 0;
  *(undefined4 *)(param_1 + 0x47) = 0;
  *(undefined1 *)((long)param_1 + 0x23c) = 0;
  param_1[0x49] = 0;
  param_1[0x48] = 0;
  *(undefined4 *)(param_1 + 0x4b) = 0;
  *(undefined1 *)((long)param_1 + 0x25c) = 0;
  param_1[0x4c] = (long)param_1 + 0x26c;
  *(undefined4 *)(param_1 + 0x4d) = 0;
  *(undefined1 *)((long)param_1 + 0x26c) = 0;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
                    /* try { // try from 00dd44ec to 00dd44ef has its CatchHandler @ 00dd4d84 */
  FUN_0122c3b8(param_1 + 0x50);
  lVar7 = param_1[0x20];
  local_78 = (void *)*param_6;
  *param_6 = 0;
  local_80 = (void *)*param_4;
  *param_4 = 0;
  lVar8 = *param_1;
  uVar11 = 3;
  if ((int)lVar7 == 0) {
    uVar11 = 1;
  }
  uVar4 = *(uint *)(lVar8 + 0x914);
  iVar3 = (*(int *)(lVar8 + 0x910) - uVar4) + 0x80;
  iVar10 = (int)uVar4 % 0x80;
  iVar2 = 0x80 - iVar10;
  if (iVar3 <= 0x80 - iVar10) {
    iVar2 = iVar3;
  }
  uVar9 = uVar4;
  if ((iVar2 == 0) &&
     (iVar3 = *(int *)(lVar8 + 0x910) + 1, *(int *)(lVar8 + 0x910) = iVar3, iVar3 == 0x80)) {
    uVar9 = uVar4 - 0x80;
    *(undefined4 *)(lVar8 + 0x910) = 0;
    uVar4 = uVar4 - 1;
    if (-1 < (int)uVar9) {
      uVar4 = uVar9;
    }
    iVar10 = uVar9 - (uVar4 & 0xffffff80);
  }
  *(char **)(lVar8 + (long)iVar10 * 8 + 0x918) = "dispatcher";
  *(uint *)(lVar8 + 0x914) = uVar9 + 1;
                    /* try { // try from 00dd459c to 00dd45a3 has its CatchHandler @ 00dd4d6c */
  plVar5 = (long *)(**(code **)(**(long **)(lVar8 + 0x730) + 0x10))();
  *(undefined4 *)(param_1 + 0x56) = uVar11;
  param_1[0x58] = 0;
  param_1[0x57] = 0;
  param_1[0x59] = (long)local_78;
  local_78 = (void *)0x0;
  param_1[0x5a] = *plVar5;
  lVar7 = plVar5[1];
  param_1[0x5b] = lVar7;
  if (lVar7 != 0) {
    FUN_013a0a00(1,lVar7 + 8);
  }
  param_1[0x5c] = *plVar5;
  lVar7 = plVar5[1];
  param_1[0x5d] = lVar7;
  if (lVar7 != 0) {
    FUN_013a0a00(1,lVar7 + 8);
  }
  *(undefined4 *)(param_1 + 0x5e) = 0;
  param_1[0x5f] = 0;
  param_1[0x61] = 0;
  param_1[0x60] = 0;
  param_1[0x62] = (long)local_80;
  param_1[99] = 0;
  local_80 = (void *)0x0;
  param_1[100] = *plVar5;
  lVar7 = plVar5[1];
  param_1[0x65] = lVar7;
  if (lVar7 != 0) {
    FUN_013a0a00(1,lVar7 + 8);
  }
  param_1[0x66] = 0;
  param_1[0x67] = *plVar5;
  lVar7 = plVar5[1];
  param_1[0x68] = lVar7;
  if (lVar7 != 0) {
    FUN_013a0a00(1,lVar7 + 8);
  }
  param_1[0x69] = 0;
  param_1[0x6a] = *plVar5;
  lVar7 = plVar5[1];
  param_1[0x6b] = lVar7;
  if (lVar7 != 0) {
    FUN_013a0a00(1,lVar7 + 8);
  }
  pvVar12 = local_80;
  *(undefined2 *)(param_1 + 0x6d) = 0;
  param_1[0x6c] = 0;
  if (local_80 != (void *)0x0) {
    FUN_00d2e524((long)local_80 + 0x30);
    FUN_0122c6f4(pvVar12);
    operator_delete(pvVar12);
  }
  pvVar12 = local_78;
  local_80 = (void *)0xffffffffffffffff;
  if (local_78 != (void *)0x0) {
    FUN_0122c6f4(local_78);
    operator_delete(pvVar12);
  }
  lVar7 = *param_1;
  local_78 = (void *)0xffffffffffffffff;
  uVar4 = *(uint *)(lVar7 + 0x914);
  iVar3 = (*(int *)(lVar7 + 0x910) - uVar4) + 0x80;
  iVar10 = (int)uVar4 % 0x80;
  iVar2 = 0x80 - iVar10;
  if (iVar3 <= 0x80 - iVar10) {
    iVar2 = iVar3;
  }
  uVar9 = uVar4;
  if ((iVar2 == 0) &&
     (iVar3 = *(int *)(lVar7 + 0x910) + 1, *(int *)(lVar7 + 0x910) = iVar3, iVar3 == 0x80)) {
    uVar9 = uVar4 - 0x80;
    *(undefined4 *)(lVar7 + 0x910) = 0;
    uVar4 = uVar4 - 1;
    if (-1 < (int)uVar9) {
      uVar4 = uVar9;
    }
    iVar10 = uVar9 - (uVar4 & 0xffffff80);
  }
  *(char **)(lVar7 + (long)iVar10 * 8 + 0x918) = "dispatcher";
  *(uint *)(lVar7 + 0x914) = uVar9 + 1;
                    /* try { // try from 00dd475c to 00dd476f has its CatchHandler @ 00dd4dc4 */
  uVar6 = (**(code **)(**(long **)(lVar7 + 0x730) + 0x10))();
  FUN_00dd254c(param_1 + 0x6e,uVar6);
  lVar7 = *param_1;
  uVar4 = *(uint *)(lVar7 + 0x914);
  iVar3 = (*(int *)(lVar7 + 0x910) - uVar4) + 0x80;
  iVar10 = (int)uVar4 % 0x80;
  iVar2 = 0x80 - iVar10;
  if (iVar3 <= 0x80 - iVar10) {
    iVar2 = iVar3;
  }
  uVar9 = uVar4;
  if ((iVar2 == 0) &&
     (iVar3 = *(int *)(lVar7 + 0x910) + 1, *(int *)(lVar7 + 0x910) = iVar3, iVar3 == 0x80)) {
    uVar9 = uVar4 - 0x80;
    *(undefined4 *)(lVar7 + 0x910) = 0;
    uVar4 = uVar4 - 1;
    if (-1 < (int)uVar9) {
      uVar4 = uVar9;
    }
    iVar10 = uVar9 - (uVar4 & 0xffffff80);
  }
  *(char **)(lVar7 + (long)iVar10 * 8 + 0x918) = "dispatcher";
  *(uint *)(lVar7 + 0x914) = uVar9 + 1;
                    /* try { // try from 00dd47f8 to 00dd47ff has its CatchHandler @ 00dd4d64 */
  plVar5 = (long *)(**(code **)(**(long **)(lVar7 + 0x730) + 0x10))();
  param_1[0xa7] = 0;
  param_1[0xa9] = 0;
  *(undefined8 *)((long)param_1 + 0x52f) = 0;
  param_1[0xa3] = 0;
  param_1[0xa2] = 0;
  param_1[0xa5] = 0;
  param_1[0xa4] = 0;
  param_1[0xa8] = 0;
  param_1[0xaa] = *plVar5;
  lVar7 = plVar5[1];
  param_1[0xab] = lVar7;
  if (lVar7 != 0) {
    FUN_013a0a00(1,lVar7 + 8);
  }
  lVar7 = *param_1;
  uVar4 = *(uint *)(lVar7 + 0x914);
  iVar3 = (*(int *)(lVar7 + 0x910) - uVar4) + 0x80;
  iVar10 = (int)uVar4 % 0x80;
  iVar2 = 0x80 - iVar10;
  if (iVar3 <= 0x80 - iVar10) {
    iVar2 = iVar3;
  }
  uVar9 = uVar4;
  if ((iVar2 == 0) &&
     (iVar3 = *(int *)(lVar7 + 0x910) + 1, *(int *)(lVar7 + 0x910) = iVar3, iVar3 == 0x80)) {
    uVar9 = uVar4 - 0x80;
    *(undefined4 *)(lVar7 + 0x910) = 0;
    uVar4 = uVar4 - 1;
    if (-1 < (int)uVar9) {
      uVar4 = uVar9;
    }
    iVar10 = uVar9 - (uVar4 & 0xffffff80);
  }
  *(char **)(lVar7 + (long)iVar10 * 8 + 0x918) = "dispatcher";
  *(uint *)(lVar7 + 0x914) = uVar9 + 1;
                    /* try { // try from 00dd48c4 to 00dd48c7 has its CatchHandler @ 00dd4d5c */
  plVar5 = (long *)(**(code **)(**(long **)(lVar7 + 0x730) + 0x10))();
  param_1[0xb1] = 0;
  param_1[0xb3] = 0;
  *(undefined8 *)((long)param_1 + 0x57f) = 0;
  param_1[0xad] = 0;
  param_1[0xac] = 0;
  param_1[0xaf] = 0;
  param_1[0xae] = 0;
  param_1[0xb2] = 0;
  param_1[0xb4] = *plVar5;
  lVar7 = plVar5[1];
  param_1[0xb5] = lVar7;
  if (lVar7 != 0) {
    FUN_013a0a00(1,lVar7 + 8);
  }
  *(undefined1 *)(param_1 + 0xb8) = 0;
  param_1[0xb7] = 0;
  param_1[0xb6] = 0;
  lVar7 = *param_3;
  *param_3 = 0;
  param_1[0xba] = 0;
  *(undefined1 *)((long)param_1 + 0x5e4) = 0;
  param_1[0xb9] = lVar7;
  param_1[0xbb] = (long)param_1 + 0x5e4;
  *(undefined4 *)(param_1 + 0xbc) = 0;
  *(undefined1 *)((long)param_1 + 0x604) = 0;
  param_1[0xbf] = (long)param_1 + 0x604;
  *(undefined1 *)((long)param_1 + 0x5f4) = 0;
  param_1[0xbd] = (long)param_1 + 0x5f4;
  *(undefined1 *)((long)param_1 + 0x624) = 0;
  param_1[0xc3] = (long)param_1 + 0x624;
  lVar7 = *param_1;
  *(undefined4 *)(param_1 + 0xbe) = 0;
  *(undefined4 *)(param_1 + 0xc0) = 0;
  param_1[0xc2] = 0;
  param_1[0xc1] = 0;
  *(undefined4 *)(param_1 + 0xc4) = 0;
  *(undefined1 *)((long)param_1 + 0x634) = 0;
  param_1[0xc5] = (long)param_1 + 0x634;
  *(undefined4 *)(param_1 + 0xc6) = 0;
  param_1[200] = 0;
  param_1[199] = 0;
  uVar4 = *(uint *)(lVar7 + 0x914);
  iVar3 = (*(int *)(lVar7 + 0x910) - uVar4) + 0x80;
  iVar10 = (int)uVar4 % 0x80;
  iVar2 = 0x80 - iVar10;
  if (iVar3 <= 0x80 - iVar10) {
    iVar2 = iVar3;
  }
  uVar9 = uVar4;
  if ((iVar2 == 0) &&
     (iVar3 = *(int *)(lVar7 + 0x910) + 1, *(int *)(lVar7 + 0x910) = iVar3, iVar3 == 0x80)) {
    uVar9 = uVar4 - 0x80;
    *(undefined4 *)(lVar7 + 0x910) = 0;
    uVar4 = uVar4 - 1;
    if (-1 < (int)uVar9) {
      uVar4 = uVar9;
    }
    iVar10 = uVar9 - (uVar4 & 0xffffff80);
  }
  *(char **)(lVar7 + (long)iVar10 * 8 + 0x918) = "dispatcher";
  *(uint *)(lVar7 + 0x914) = uVar9 + 1;
                    /* try { // try from 00dd4a0c to 00dd4a0f has its CatchHandler @ 00dd4d54 */
  plVar5 = (long *)(**(code **)(**(long **)(lVar7 + 0x730) + 0x10))();
  param_1[0xc9] = *plVar5;
  lVar7 = plVar5[1];
  param_1[0xca] = lVar7;
  if (lVar7 != 0) {
    FUN_013a0a00(1,lVar7 + 8);
  }
  param_1[0xcb] = 0;
  local_68 = 7;
  local_70 = "Headers";
                    /* try { // try from 00dd4a48 to 00dd4a4f has its CatchHandler @ 00dd4d4c */
  local_88 = FUN_0121b4a8(&local_70);
                    /* try { // try from 00dd4a58 to 00dd4a63 has its CatchHandler @ 00dd4d18 */
  FUN_0122c578(param_1 + 0xcc,&local_88);
  if (*(int *)(local_88 + -4) != 0) {
    pvVar12 = (void *)(local_88 + -8);
    iVar3 = FUN_013a0a00(0xffffffff,pvVar12);
    if (iVar3 == 1) {
      operator_delete__(pvVar12);
    }
  }
  lVar7 = *param_1;
  param_1[0xd3] = 0;
  param_1[0xd4] = lVar7;
  *(undefined1 *)((long)param_1 + 0x69c) = 0;
  param_1[0xd2] = (long)param_1 + 0x69c;
  if (lVar7 != 0) {
    *(int *)(lVar7 + 8) = *(int *)(lVar7 + 8) + 1;
  }
  uVar4 = *(uint *)(lVar7 + 0x914);
  iVar3 = (*(int *)(lVar7 + 0x910) - uVar4) + 0x80;
  iVar10 = (int)uVar4 % 0x80;
  iVar2 = 0x80 - iVar10;
  if (iVar3 <= 0x80 - iVar10) {
    iVar2 = iVar3;
  }
  *(int *)(lVar7 + 0x908) = *(int *)(lVar7 + 0x908) + 1;
  uVar9 = uVar4;
  if ((iVar2 == 0) &&
     (iVar3 = *(int *)(lVar7 + 0x910) + 1, *(int *)(lVar7 + 0x910) = iVar3, iVar3 == 0x80)) {
    uVar9 = uVar4 - 0x80;
    *(undefined4 *)(lVar7 + 0x910) = 0;
    uVar4 = uVar4 - 1;
    if (-1 < (int)uVar9) {
      uVar4 = uVar9;
    }
    iVar10 = uVar9 - (uVar4 & 0xffffff80);
  }
  *(char **)(lVar7 + (long)iVar10 * 8 + 0x918) = "dispatcher";
  *(uint *)(lVar7 + 0x914) = uVar9 + 1;
                    /* try { // try from 00dd4b4c to 00dd4b4f has its CatchHandler @ 00dd4d10 */
  plVar5 = (long *)(**(code **)(**(long **)(lVar7 + 0x730) + 0x10))();
  param_1[0xd5] = *plVar5;
  lVar7 = plVar5[1];
  param_1[0xd6] = lVar7;
  if (lVar7 != 0) {
    FUN_013a0a00(1,lVar7 + 8);
  }
  memset(param_1 + 0xd8,0,0x400);
  param_1[0xd8] = (long)&DAT_0026f03a;
  param_1[0xd7] = 0x100000000;
                    /* try { // try from 00dd4ba4 to 00dd4bab has its CatchHandler @ 00dd4d0c */
  FUN_00e17e68(&local_70,*(undefined8 *)param_1[0xb9]);
  FUN_0121cd54(param_1 + 0xd2,&local_70,0,0x7fffffff);
  FUN_0121c4d4(&local_70);
  plVar5 = (long *)param_1[6];
  if (plVar5 != (long *)0x0) {
                    /* try { // try from 00dd4bd8 to 00dd4c1f has its CatchHandler @ 00dd4dd0 */
    (**(code **)(*plVar5 + 0x18))(plVar5,plVar1);
  }
  param_1[6] = (long)plVar1;
  param_1[1] = (long)&PTR_LAB_013e7798;
  param_1[2] = (long)param_1;
  param_1[3] = (long)&LAB_00dd26c4;
  param_1[4] = 0;
  if (param_1[0x62] != 0) {
    FUN_00dd2f58(param_1,param_1[0x62] + 0x30);
  }
  FUN_00e119b8(*param_1,param_1 + 0xbb,param_5);
  local_70 = "Headers";
  local_68 = 7;
                    /* try { // try from 00dd4c30 to 00dd4c5f has its CatchHandler @ 00dd4dcc */
  uVar4 = FUN_0122bc3c((long *)(param_5 + 0x10),&local_70,0xffffffff);
  if (((int)uVar4 < 0) ||
     (lVar7 = *(long *)(*(long *)(param_5 + 0x10) + (ulong)uVar4 * 8), lVar7 == 0)) {
    lVar7 = FUN_0122c33c();
  }
  FUN_00dd4f30(param_1,lVar7);
  lVar7 = param_1[0xb9];
                    /* try { // try from 00dd4c64 to 00dd4ceb has its CatchHandler @ 00dd4dd0 */
  FUN_00dd50e8(&local_90,param_1);
  pvVar12 = local_90;
  local_90 = (void *)0x0;
  pvVar13 = *(void **)(lVar7 + 0x18);
  *(void **)(lVar7 + 0x18) = pvVar12;
  if ((pvVar13 != pvVar12) && (pvVar13 != (void *)0x0)) {
    FUN_0122c6f4(pvVar13);
    operator_delete(pvVar13);
    pvVar12 = local_90;
    if (local_90 != (void *)0x0) {
      FUN_0122c6f4(local_90);
      operator_delete(pvVar12);
    }
  }
  local_90 = (void *)0xffffffffffffffff;
  FUN_00dd5230(param_1[0xb9],"/builds/master/acrobits/siplib/src/Sip_Call.cpp",0x710000002f,param_1,
               &LAB_00dd5360,0);
  FUN_00dd5928(param_1);
  return;
}

