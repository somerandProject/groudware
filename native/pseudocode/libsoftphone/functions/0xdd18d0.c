// rea decompile_all
// name: FUN_00dd18d0
// address: 0xdd18d0
// body: available
// range: 0xdd18d0-0xdd2377 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00dd18d0(long *param_1,long *param_2,long *param_3,undefined8 param_4,long *param_5)

{
  long *plVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  long *plVar5;
  undefined8 uVar6;
  long lVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  undefined4 uVar11;
  void *pvVar12;
  long local_78;
  char *local_70;
  undefined4 local_68;
  
  lVar7 = *param_2;
  *param_1 = lVar7;
  if (lVar7 != 0) {
    *(int *)(lVar7 + 8) = *(int *)(lVar7 + 8) + 1;
  }
  plVar1 = param_1 + 1;
                    /* try { // try from 00dd191c to 00dd1927 has its CatchHandler @ 00dd2424 */
  FUN_00e33a70(plVar1,param_1);
  lVar7 = *param_1;
  uVar3 = *(uint *)(lVar7 + 0x914);
  iVar4 = (*(int *)(lVar7 + 0x910) - uVar3) + 0x80;
  iVar10 = (int)uVar3 % 0x80;
  iVar2 = 0x80 - iVar10;
  if (iVar4 <= 0x80 - iVar10) {
    iVar2 = iVar4;
  }
  uVar9 = uVar3;
  if ((iVar2 == 0) &&
     (iVar4 = *(int *)(lVar7 + 0x910) + 1, *(int *)(lVar7 + 0x910) = iVar4, iVar4 == 0x80)) {
    uVar9 = uVar3 - 0x80;
    *(undefined4 *)(lVar7 + 0x910) = 0;
    uVar3 = uVar3 - 1;
    if (-1 < (int)uVar9) {
      uVar3 = uVar9;
    }
    iVar10 = uVar9 - (uVar3 & 0xffffff80);
  }
  *(char **)(lVar7 + (long)iVar10 * 8 + 0x918) = "correlationId";
  *(uint *)(lVar7 + 0x914) = uVar9 + 1;
  local_70 = "";
  if (*(char **)(lVar7 + 0x10) != (char *)0x0) {
    local_70 = *(char **)(lVar7 + 0x10);
  }
  local_68 = *(undefined4 *)(lVar7 + 0x18);
                    /* try { // try from 00dd19d0 to 00dd19db has its CatchHandler @ 00dd241c */
  FUN_0121d03c(param_4,&local_70);
  *(undefined4 *)(param_1 + 0x1f) = 0;
  *(undefined1 *)((long)param_1 + 0xfc) = 0;
  param_1[0x1e] = (long)param_1 + 0xfc;
  FUN_0121c688(param_1 + 0x1e,param_4);
  local_68 = 7;
  local_70 = "SipCall";
                    /* try { // try from 00dd1a0c to 00dd1a1b has its CatchHandler @ 00dd2414 */
  FUN_0107199c(param_1 + 0x1e,&local_70,param_1);
  *(undefined4 *)(param_1 + 0x20) = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined1 *)((long)param_1 + 0x124) = 0;
  param_1[0x23] = (long)param_1 + 0x124;
  *(undefined1 *)((long)param_1 + 0x134) = 0;
  param_1[0x25] = (long)param_1 + 0x134;
  lVar7 = *param_1;
  *(undefined4 *)(param_1 + 0x26) = 0;
  *(undefined1 *)((long)param_1 + 0x144) = 0;
  param_1[0x27] = (long)param_1 + 0x144;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x29) = 0;
  param_1[0x2a] = (long)param_1 + 0x15c;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0x300000000;
  uVar3 = *(uint *)(lVar7 + 0x914);
  iVar4 = (*(int *)(lVar7 + 0x910) - uVar3) + 0x80;
  iVar10 = (int)uVar3 % 0x80;
  iVar2 = 0x80 - iVar10;
  if (iVar4 <= 0x80 - iVar10) {
    iVar2 = iVar4;
  }
  uVar9 = uVar3;
  if ((iVar2 == 0) &&
     (iVar4 = *(int *)(lVar7 + 0x910) + 1, *(int *)(lVar7 + 0x910) = iVar4, iVar4 == 0x80)) {
    uVar9 = uVar3 - 0x80;
    *(undefined4 *)(lVar7 + 0x910) = 0;
    uVar3 = uVar3 - 1;
    if (-1 < (int)uVar9) {
      uVar3 = uVar9;
    }
    iVar10 = uVar9 - (uVar3 & 0xffffff80);
  }
  *(char **)(lVar7 + (long)iVar10 * 8 + 0x918) = "dispatcher";
  *(uint *)(lVar7 + 0x914) = uVar9 + 1;
                    /* try { // try from 00dd1b00 to 00dd1b03 has its CatchHandler @ 00dd240c */
  plVar5 = (long *)(**(code **)(**(long **)(lVar7 + 0x730) + 0x10))();
  param_1[0x2d] = *plVar5;
  lVar7 = plVar5[1];
  param_1[0x2e] = lVar7;
  if (lVar7 != 0) {
    FUN_013a0a00(1,lVar7 + 8);
  }
  lVar7 = *param_1;
  param_1[0x2f] = 0;
  uVar3 = *(uint *)(lVar7 + 0x914);
  iVar4 = (*(int *)(lVar7 + 0x910) - uVar3) + 0x80;
  iVar10 = (int)uVar3 % 0x80;
  iVar2 = 0x80 - iVar10;
  if (iVar4 <= 0x80 - iVar10) {
    iVar2 = iVar4;
  }
  uVar9 = uVar3;
  if ((iVar2 == 0) &&
     (iVar4 = *(int *)(lVar7 + 0x910) + 1, *(int *)(lVar7 + 0x910) = iVar4, iVar4 == 0x80)) {
    uVar9 = uVar3 - 0x80;
    *(undefined4 *)(lVar7 + 0x910) = 0;
    uVar3 = uVar3 - 1;
    if (-1 < (int)uVar9) {
      uVar3 = uVar9;
    }
    iVar10 = uVar9 - (uVar3 & 0xffffff80);
  }
  *(char **)(lVar7 + (long)iVar10 * 8 + 0x918) = "dispatcher";
  *(uint *)(lVar7 + 0x914) = uVar9 + 1;
                    /* try { // try from 00dd1bb0 to 00dd1bb3 has its CatchHandler @ 00dd2404 */
  plVar5 = (long *)(**(code **)(**(long **)(lVar7 + 0x730) + 0x10))();
  param_1[0x30] = *plVar5;
  lVar7 = plVar5[1];
  param_1[0x31] = lVar7;
  if (lVar7 != 0) {
    FUN_013a0a00(1,lVar7 + 8);
  }
  lVar7 = *param_1;
  param_1[0x32] = 0;
  uVar3 = *(uint *)(lVar7 + 0x914);
  iVar4 = (*(int *)(lVar7 + 0x910) - uVar3) + 0x80;
  iVar10 = (int)uVar3 % 0x80;
  iVar2 = 0x80 - iVar10;
  if (iVar4 <= 0x80 - iVar10) {
    iVar2 = iVar4;
  }
  uVar9 = uVar3;
  if ((iVar2 == 0) &&
     (iVar4 = *(int *)(lVar7 + 0x910) + 1, *(int *)(lVar7 + 0x910) = iVar4, iVar4 == 0x80)) {
    uVar9 = uVar3 - 0x80;
    *(undefined4 *)(lVar7 + 0x910) = 0;
    uVar3 = uVar3 - 1;
    if (-1 < (int)uVar9) {
      uVar3 = uVar9;
    }
    iVar10 = uVar9 - (uVar3 & 0xffffff80);
  }
  *(char **)(lVar7 + (long)iVar10 * 8 + 0x918) = "dispatcher";
  *(uint *)(lVar7 + 0x914) = uVar9 + 1;
                    /* try { // try from 00dd1c60 to 00dd1c63 has its CatchHandler @ 00dd23fc */
  plVar5 = (long *)(**(code **)(**(long **)(lVar7 + 0x730) + 0x10))();
  param_1[0x33] = *plVar5;
  lVar7 = plVar5[1];
  param_1[0x34] = lVar7;
  if (lVar7 != 0) {
    FUN_013a0a00(1,lVar7 + 8);
  }
  param_1[0x35] = 0;
  lVar7 = *param_3;
  *param_3 = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined1 *)((long)param_1 + 0x1c4) = 0;
  param_1[0x36] = lVar7;
  param_1[0x37] = (long)param_1 + 0x1c4;
  *(undefined1 *)((long)param_1 + 0x1d4) = 0;
  param_1[0x39] = (long)param_1 + 0x1d4;
  *(undefined1 *)((long)param_1 + 0x1e4) = 0;
  *(undefined4 *)(param_1 + 0x3a) = 0;
  param_1[0x3b] = (long)param_1 + 0x1e4;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined1 *)((long)param_1 + 500) = 0;
  param_1[0x3d] = (long)param_1 + 500;
  *(undefined4 *)(param_1 + 0x3e) = 0;
  param_1[0x3f] = (long)param_1;
  param_1[0x40] = 0;
  param_1[0x41] = *param_5;
                    /* try { // try from 00dd1cec to 00dd1cf3 has its CatchHandler @ 00dd23f4 */
  FUN_00932518(param_1 + 0x42,param_5 + 1);
                    /* try { // try from 00dd1cfc to 00dd1cff has its CatchHandler @ 00dd23e4 */
  FUN_0122c3d4(param_1 + 0x50,param_5 + 0xf);
  piVar8 = (int *)param_1[0x41];
  if (piVar8 != (int *)0x0) {
    *piVar8 = *piVar8 + 1;
  }
  lVar7 = *param_1;
  uVar3 = *(uint *)(lVar7 + 0x914);
  uVar11 = 1;
  if (*(long *)(param_1[0x36] + 0x80) == 0) {
    uVar11 = 2;
  }
  iVar4 = (*(int *)(lVar7 + 0x910) - uVar3) + 0x80;
  iVar10 = (int)uVar3 % 0x80;
  iVar2 = 0x80 - iVar10;
  if (iVar4 <= 0x80 - iVar10) {
    iVar2 = iVar4;
  }
  uVar9 = uVar3;
  if ((iVar2 == 0) &&
     (iVar4 = *(int *)(lVar7 + 0x910) + 1, *(int *)(lVar7 + 0x910) = iVar4, iVar4 == 0x80)) {
    uVar9 = uVar3 - 0x80;
    *(undefined4 *)(lVar7 + 0x910) = 0;
    uVar3 = uVar3 - 1;
    if (-1 < (int)uVar9) {
      uVar3 = uVar9;
    }
    iVar10 = uVar9 - (uVar3 & 0xffffff80);
  }
  *(char **)(lVar7 + (long)iVar10 * 8 + 0x918) = "dispatcher";
  *(uint *)(lVar7 + 0x914) = uVar9 + 1;
                    /* try { // try from 00dd1db8 to 00dd1dbb has its CatchHandler @ 00dd23dc */
  plVar5 = (long *)(**(code **)(**(long **)(lVar7 + 0x730) + 0x10))();
  *(undefined4 *)(param_1 + 0x56) = uVar11;
  param_1[0x57] = 0;
  param_1[0x59] = 0;
  param_1[0x58] = 0;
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
  param_1[99] = 0;
  param_1[0x60] = 0;
  param_1[0x5f] = 0;
  param_1[0x62] = 0;
  param_1[0x61] = 0;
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
  lVar7 = *param_1;
  *(undefined2 *)(param_1 + 0x6d) = 0;
  param_1[0x6c] = 0;
  uVar3 = *(uint *)(lVar7 + 0x914);
  iVar4 = (*(int *)(lVar7 + 0x910) - uVar3) + 0x80;
  iVar10 = (int)uVar3 % 0x80;
  iVar2 = 0x80 - iVar10;
  if (iVar4 <= 0x80 - iVar10) {
    iVar2 = iVar4;
  }
  uVar9 = uVar3;
  if ((iVar2 == 0) &&
     (iVar4 = *(int *)(lVar7 + 0x910) + 1, *(int *)(lVar7 + 0x910) = iVar4, iVar4 == 0x80)) {
    uVar9 = uVar3 - 0x80;
    *(undefined4 *)(lVar7 + 0x910) = 0;
    uVar3 = uVar3 - 1;
    if (-1 < (int)uVar9) {
      uVar3 = uVar9;
    }
    iVar10 = uVar9 - (uVar3 & 0xffffff80);
  }
  *(char **)(lVar7 + (long)iVar10 * 8 + 0x918) = "dispatcher";
  *(uint *)(lVar7 + 0x914) = uVar9 + 1;
                    /* try { // try from 00dd1f24 to 00dd1f37 has its CatchHandler @ 00dd242c */
  uVar6 = (**(code **)(**(long **)(lVar7 + 0x730) + 0x10))();
  FUN_00dd254c(param_1 + 0x6e,uVar6);
  lVar7 = *param_1;
  uVar3 = *(uint *)(lVar7 + 0x914);
  iVar4 = (*(int *)(lVar7 + 0x910) - uVar3) + 0x80;
  iVar10 = (int)uVar3 % 0x80;
  iVar2 = 0x80 - iVar10;
  if (iVar4 <= 0x80 - iVar10) {
    iVar2 = iVar4;
  }
  uVar9 = uVar3;
  if ((iVar2 == 0) &&
     (iVar4 = *(int *)(lVar7 + 0x910) + 1, *(int *)(lVar7 + 0x910) = iVar4, iVar4 == 0x80)) {
    uVar9 = uVar3 - 0x80;
    *(undefined4 *)(lVar7 + 0x910) = 0;
    uVar3 = uVar3 - 1;
    if (-1 < (int)uVar9) {
      uVar3 = uVar9;
    }
    iVar10 = uVar9 - (uVar3 & 0xffffff80);
  }
  *(char **)(lVar7 + (long)iVar10 * 8 + 0x918) = "dispatcher";
  *(uint *)(lVar7 + 0x914) = uVar9 + 1;
                    /* try { // try from 00dd1fc0 to 00dd1fc3 has its CatchHandler @ 00dd23d4 */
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
  uVar3 = *(uint *)(lVar7 + 0x914);
  iVar4 = (*(int *)(lVar7 + 0x910) - uVar3) + 0x80;
  iVar10 = (int)uVar3 % 0x80;
  iVar2 = 0x80 - iVar10;
  if (iVar4 <= 0x80 - iVar10) {
    iVar2 = iVar4;
  }
  uVar9 = uVar3;
  if ((iVar2 == 0) &&
     (iVar4 = *(int *)(lVar7 + 0x910) + 1, *(int *)(lVar7 + 0x910) = iVar4, iVar4 == 0x80)) {
    uVar9 = uVar3 - 0x80;
    *(undefined4 *)(lVar7 + 0x910) = 0;
    uVar3 = uVar3 - 1;
    if (-1 < (int)uVar9) {
      uVar3 = uVar9;
    }
    iVar10 = uVar9 - (uVar3 & 0xffffff80);
  }
  *(char **)(lVar7 + (long)iVar10 * 8 + 0x918) = "dispatcher";
  *(uint *)(lVar7 + 0x914) = uVar9 + 1;
                    /* try { // try from 00dd2088 to 00dd208b has its CatchHandler @ 00dd23cc */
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
  param_1[0xba] = 0;
  param_1[0xb9] = 0;
                    /* try { // try from 00dd20e4 to 00dd20eb has its CatchHandler @ 00dd23c4 */
  FUN_00932518(param_1 + 0xbb,param_1[0x36]);
  lVar7 = *param_1;
  uVar3 = *(uint *)(lVar7 + 0x914);
  iVar4 = (*(int *)(lVar7 + 0x910) - uVar3) + 0x80;
  iVar10 = (int)uVar3 % 0x80;
  iVar2 = 0x80 - iVar10;
  if (iVar4 <= 0x80 - iVar10) {
    iVar2 = iVar4;
  }
  uVar9 = uVar3;
  if ((iVar2 == 0) &&
     (iVar4 = *(int *)(lVar7 + 0x910) + 1, *(int *)(lVar7 + 0x910) = iVar4, iVar4 == 0x80)) {
    uVar9 = uVar3 - 0x80;
    *(undefined4 *)(lVar7 + 0x910) = 0;
    uVar3 = uVar3 - 1;
    if (-1 < (int)uVar9) {
      uVar3 = uVar9;
    }
    iVar10 = uVar9 - (uVar3 & 0xffffff80);
  }
  *(char **)(lVar7 + (long)iVar10 * 8 + 0x918) = "dispatcher";
  *(uint *)(lVar7 + 0x914) = uVar9 + 1;
                    /* try { // try from 00dd2174 to 00dd2177 has its CatchHandler @ 00dd23bc */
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
                    /* try { // try from 00dd21b0 to 00dd21b7 has its CatchHandler @ 00dd23b4 */
  local_78 = FUN_0121b4a8(&local_70);
                    /* try { // try from 00dd21c0 to 00dd21cb has its CatchHandler @ 00dd2380 */
  FUN_0122c578(param_1 + 0xcc,&local_78);
  if (*(int *)(local_78 + -4) != 0) {
    pvVar12 = (void *)(local_78 + -8);
    iVar4 = FUN_013a0a00(0xffffffff,pvVar12);
    if (iVar4 == 1) {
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
  uVar3 = *(uint *)(lVar7 + 0x914);
  iVar4 = (*(int *)(lVar7 + 0x910) - uVar3) + 0x80;
  iVar10 = (int)uVar3 % 0x80;
  iVar2 = 0x80 - iVar10;
  if (iVar4 <= 0x80 - iVar10) {
    iVar2 = iVar4;
  }
  *(int *)(lVar7 + 0x908) = *(int *)(lVar7 + 0x908) + 1;
  uVar9 = uVar3;
  if ((iVar2 == 0) &&
     (iVar4 = *(int *)(lVar7 + 0x910) + 1, *(int *)(lVar7 + 0x910) = iVar4, iVar4 == 0x80)) {
    uVar9 = uVar3 - 0x80;
    *(undefined4 *)(lVar7 + 0x910) = 0;
    uVar3 = uVar3 - 1;
    if (-1 < (int)uVar9) {
      uVar3 = uVar9;
    }
    iVar10 = uVar9 - (uVar3 & 0xffffff80);
  }
  *(char **)(lVar7 + (long)iVar10 * 8 + 0x918) = "dispatcher";
  *(uint *)(lVar7 + 0x914) = uVar9 + 1;
                    /* try { // try from 00dd22b4 to 00dd22b7 has its CatchHandler @ 00dd2378 */
  plVar5 = (long *)(**(code **)(**(long **)(lVar7 + 0x730) + 0x10))();
  param_1[0xd5] = *plVar5;
  lVar7 = plVar5[1];
  param_1[0xd6] = lVar7;
  if (lVar7 != 0) {
    FUN_013a0a00(1,lVar7 + 8);
  }
  memset(param_1 + 0xd8,0,0x400);
  plVar5 = (long *)param_1[6];
  param_1[0xd7] = 0x100000000;
  param_1[0xd8] = (long)&DAT_0026f03a;
  if (plVar5 != (long *)0x0) {
                    /* try { // try from 00dd2314 to 00dd2357 has its CatchHandler @ 00dd2434 */
    (**(code **)(*plVar5 + 0x18))(plVar5,plVar1);
  }
  param_1[1] = (long)&PTR_LAB_013e7798;
  param_1[2] = (long)param_1;
  param_1[3] = (long)&LAB_00dd26c4;
  param_1[4] = 0;
  param_1[6] = (long)plVar1;
  if (*(long *)(param_1[0x36] + 0x80) != 0) {
    FUN_00dd2f58(param_1);
  }
  FUN_00dd32d0(param_1);
  return;
}

