// rea decompile_all
// name: FUN_00942b34
// address: 0x942b34
// body: available
// range: 0x942b34-0x943c67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00942b34(undefined8 *param_1,undefined8 param_2,long *param_3)

{
  long lVar1;
  long *plVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  ulong uVar7;
  uint uVar8;
  undefined8 uVar9;
  undefined *puVar10;
  undefined8 *puVar11;
  int *piVar12;
  long *plVar13;
  int *piVar14;
  char *local_b8;
  undefined8 local_b0;
  undefined1 *local_a8;
  undefined4 local_a0;
  undefined1 local_9c [4];
  undefined1 *local_98;
  undefined4 local_90;
  undefined1 local_8c [4];
  undefined *local_88;
  undefined4 local_80;
  undefined6 local_78;
  undefined2 uStack_72;
  undefined4 local_70;
  undefined2 uStack_6c;
  int local_68 [2];
  
  *(undefined1 *)((long)param_1 + 0x14) = 0;
  param_1[1] = (undefined1 *)((long)param_1 + 0x14);
  param_1[5] = (long)param_1 + 0x34;
  param_1[7] = (long)param_1 + 0x44;
  *(undefined1 *)((long)param_1 + 0x5c) = 0;
  param_1[10] = (undefined1 *)((long)param_1 + 0x5c);
  *param_1 = 0;
  puVar11 = param_1 + 9;
  *(undefined4 *)puVar11 = 0;
  *(undefined1 *)((long)param_1 + 0x94) = 0;
  param_1[0x11] = (undefined1 *)((long)param_1 + 0x94);
  *(undefined4 *)(param_1 + 2) = 0;
  *(undefined1 *)((long)param_1 + 0x24) = 0;
  param_1[3] = (undefined1 *)((long)param_1 + 0x24);
  *(undefined4 *)(param_1 + 4) = 0;
  param_1[6] = 0;
  param_1[8] = 0;
  *(undefined2 *)((long)param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0xb) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0xd] = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x12) = 0;
  param_1[0x13] = 0;
  param_1[0x17] = 0;
  param_1[0x16] = 0;
  param_1[0x19] = 0;
  param_1[0x18] = 0;
  local_b8 = "_identity";
  local_b0._0_4_ = 9;
                    /* try { // try from 00942c14 to 00942c1f has its CatchHandler @ 00943cd4 */
  iVar5 = FUN_0070c664(param_3,&local_b8);
  piVar12 = &DAT_0148bbe8;
  if (iVar5 != (int)param_3[1]) {
    piVar12 = (int *)(*param_3 + (long)iVar5 * 0x28 + 0x10);
  }
  plVar2 = (long *)(piVar12 + 2);
  if (*piVar12 != 3) {
    plVar2 = &DAT_0148bc00;
  }
  local_70 = 2;
  local_78 = 0x286a4e;
  uStack_72 = 0;
                    /* try { // try from 00942c70 to 00942c7b has its CatchHandler @ 00943cd0 */
  iVar5 = FUN_0070c664(plVar2,&local_78);
  piVar12 = &DAT_0148bbe8;
  if (iVar5 != (int)plVar2[1]) {
    piVar12 = (int *)(*plVar2 + (long)iVar5 * 0x28 + 0x10);
  }
  local_b8 = "name";
  uVar9 = *(undefined8 *)(piVar12 + 2);
  if (*piVar12 != 5) {
    uVar9 = 0;
  }
  local_b0._0_4_ = 4;
  *param_1 = uVar9;
                    /* try { // try from 00942cbc to 00942d07 has its CatchHandler @ 00943cec */
  iVar5 = FUN_0070c664(param_3,&local_b8);
  piVar12 = &DAT_0148bbe8;
  if (iVar5 != (int)param_3[1]) {
    piVar12 = (int *)(*param_3 + (long)iVar5 * 0x28 + 0x10);
  }
  piVar14 = piVar12 + 2;
  if (*piVar12 != 1) {
    piVar14 = (int *)&DAT_0148bc10;
  }
  FUN_0121cbc8(param_1 + 1,piVar14,0,0x7fffffff);
  local_b0._0_4_ = 8;
  local_b8 = "password";
                    /* try { // try from 00942d1c to 00942d63 has its CatchHandler @ 00943ce8 */
  iVar5 = FUN_0070c664(param_3,&local_b8);
  piVar12 = &DAT_0148bbe8;
  if (iVar5 != (int)param_3[1]) {
    piVar12 = (int *)(*param_3 + (long)iVar5 * 0x28 + 0x10);
  }
  piVar14 = piVar12 + 2;
  if (*piVar12 != 1) {
    piVar14 = (int *)&DAT_0148bc10;
  }
  FUN_0121cbc8(param_1 + 3,piVar14,0,0x7fffffff);
  local_b0._0_4_ = 0xc;
  local_b8 = "pstnPassword";
                    /* try { // try from 00942d78 to 00942d83 has its CatchHandler @ 00943ccc */
  iVar5 = FUN_0070c664(param_3,&local_b8);
  piVar12 = &DAT_0148bbe8;
  if (iVar5 != (int)param_3[1]) {
    piVar12 = (int *)(*param_3 + (long)iVar5 * 0x28 + 0x10);
  }
  local_b8 = "pstnPin";
  uVar9 = *(undefined8 *)(piVar12 + 2);
  if (*piVar12 != 5) {
    uVar9 = 0;
  }
  local_b0._0_4_ = 7;
  param_1[0x14] = uVar9;
                    /* try { // try from 00942dc8 to 00942dd3 has its CatchHandler @ 00943cc8 */
  iVar5 = FUN_0070c664(param_3,&local_b8);
  piVar12 = &DAT_0148bbe8;
  if (iVar5 != (int)param_3[1]) {
    piVar12 = (int *)(*param_3 + (long)iVar5 * 0x28 + 0x10);
  }
  local_b8 = "_relations";
  uVar9 = *(undefined8 *)(piVar12 + 2);
  if (*piVar12 != 5) {
    uVar9 = 0;
  }
  local_b0._0_4_ = 10;
  param_1[0x15] = uVar9;
                    /* try { // try from 00942e14 to 00942e1f has its CatchHandler @ 00943cc4 */
  iVar5 = FUN_0070c664(param_3,&local_b8);
  piVar12 = &DAT_0148bbe8;
  if (iVar5 != (int)param_3[1]) {
    piVar12 = (int *)(*param_3 + (long)iVar5 * 0x28 + 0x10);
  }
  plVar2 = (long *)(piVar12 + 2);
  if (*piVar12 != 3) {
    plVar2 = &DAT_0148bc00;
  }
  local_70 = 9;
  local_78 = 0x2a1e2e;
  uStack_72 = 0;
                    /* try { // try from 00942e64 to 00942e6f has its CatchHandler @ 00943cc0 */
  iVar5 = FUN_0070c664(plVar2,&local_78);
  piVar12 = &DAT_0148bbe8;
  if (iVar5 != (int)plVar2[1]) {
    piVar12 = (int *)(*plVar2 + (long)iVar5 * 0x28 + 0x10);
  }
  plVar2 = (long *)(piVar12 + 2);
  if (*piVar12 != 3) {
    plVar2 = &DAT_0148bc00;
  }
  local_80 = 2;
  local_88 = &DAT_00286a4e;
                    /* try { // try from 00942eac to 00942ef3 has its CatchHandler @ 00943ce4 */
  iVar5 = FUN_0070c664(plVar2,&local_88);
  piVar12 = &DAT_0148bbe8;
  if (iVar5 != (int)plVar2[1]) {
    piVar12 = (int *)(*plVar2 + (long)iVar5 * 0x28 + 0x10);
  }
  piVar14 = piVar12 + 2;
  if (*piVar12 != 1) {
    piVar14 = (int *)&DAT_0148bc10;
  }
  FUN_0121cbc8(param_1 + 5,piVar14,0,0x7fffffff);
  local_b0._0_4_ = 8;
  local_b8 = "personal";
                    /* try { // try from 00942f08 to 00942f13 has its CatchHandler @ 00943cbc */
  iVar5 = FUN_0070c664(param_3,&local_b8);
  piVar12 = &DAT_0148bbe8;
  if (iVar5 != (int)param_3[1]) {
    piVar12 = (int *)(*param_3 + (long)iVar5 * 0x28 + 0x10);
  }
  local_b8 = "moderatorRequired";
  *(bool *)puVar11 = *piVar12 == 4 && (char)piVar12[2] != '\0';
  local_b0._0_4_ = 0x11;
                    /* try { // try from 00942f68 to 00942f73 has its CatchHandler @ 00943cb8 */
  iVar5 = FUN_0070c664(param_3,&local_b8);
  piVar12 = &DAT_0148bbe8;
  if (iVar5 != (int)param_3[1]) {
    piVar12 = (int *)(*param_3 + (long)iVar5 * 0x28 + 0x10);
  }
  local_b8 = "passwordRequired";
  *(bool *)((long)param_1 + 0x4d) = *piVar12 == 4 && (char)piVar12[2] != '\0';
  local_b0._0_4_ = 0x10;
                    /* try { // try from 00942fc0 to 00942fcb has its CatchHandler @ 00943cb4 */
  iVar5 = FUN_0070c664(param_3,&local_b8);
  piVar12 = &DAT_0148bbe8;
  if (iVar5 != (int)param_3[1]) {
    piVar12 = (int *)(*param_3 + (long)iVar5 * 0x28 + 0x10);
  }
  piVar14 = piVar12 + 2;
  if (*piVar12 != 1) {
    piVar14 = (int *)&DAT_0148bc10;
  }
  iVar5 = piVar14[2];
  plVar2 = (long *)&DAT_002bc31a;
  if (*(long **)piVar14 != (long *)0x0) {
    plVar2 = *(long **)piVar14;
  }
  if (iVar5 == 0x13) {
    uVar8 = (uint)((*plVar2 == 0x4445524955514552 && plVar2[1] == 0x4555475f524f465f) &&
                  *(long *)((long)plVar2 + 0xb) == 0x5354534555475f52) << 1;
  }
  else if (iVar5 == 0x14) {
    uVar8 = 3;
    if ((*plVar2 != 0x57535341505f4f4e || plVar2[1] != 0x555145525f44524f) ||
        (int)plVar2[2] != 0x44455249) {
      uVar8 = 0;
    }
  }
  else if (iVar5 == 0x16) {
    uVar8 = (uint)((*plVar2 == 0x4445524955514552 && plVar2[1] == 0x4c4c415f524f465f) &&
                  *(long *)((long)plVar2 + 0xe) == 0x53524553555f4c4c);
  }
  else {
    uVar8 = 0;
  }
  *(uint *)(param_1 + 0xc) = uVar8;
  local_b8 = "mediaRegion";
  local_b0._0_4_ = 0xb;
                    /* try { // try from 00943148 to 0094318f has its CatchHandler @ 00943ce0 */
  iVar5 = FUN_0070c664(param_3,&local_b8);
  piVar12 = &DAT_0148bbe8;
  if (iVar5 != (int)param_3[1]) {
    piVar12 = (int *)(*param_3 + (long)iVar5 * 0x28 + 0x10);
  }
  piVar14 = piVar12 + 2;
  if (*piVar12 != 1) {
    piVar14 = (int *)&DAT_0148bc10;
  }
  FUN_0121cbc8(param_1 + 10,piVar14,0,0x7fffffff);
  local_b0._0_4_ = 9;
  local_b8 = "expiresAt";
                    /* try { // try from 009431a4 to 009431af has its CatchHandler @ 00943cb0 */
  iVar5 = FUN_0070c664(param_3,&local_b8);
  piVar12 = &DAT_0148bbe8;
  if (iVar5 != (int)param_3[1]) {
    piVar12 = (int *)(*param_3 + (long)iVar5 * 0x28 + 0x10);
  }
  if (*piVar12 != 0) {
    local_88 = (undefined *)0x0;
    local_68[0] = 0;
    piVar14 = piVar12 + 2;
    if (*piVar12 != 1) {
      piVar14 = (int *)&DAT_0148bc10;
    }
    local_b0._0_4_ = piVar14[2];
    local_70 = 0;
    uStack_6c = 0;
    local_78 = 0;
    uStack_72 = 0;
    local_b8 = "";
    if (*(char **)piVar14 != (char *)0x0) {
      local_b8 = *(char **)piVar14;
    }
                    /* try { // try from 0094320c to 0094322b has its CatchHandler @ 00943cac */
    uVar7 = FUN_01222818(&local_78,local_68,&local_b8);
    if ((uVar7 & 1) == 0) {
      puVar10 = local_88;
    }
    else {
      FUN_01237200(&local_88,&local_78);
      puVar10 = (undefined *)((double)local_88 + (double)(long)local_68[0] * -60.0);
    }
    param_1[0xd] = puVar10;
  }
  local_b0._0_4_ = 0x12;
  local_b8 = "recordingStartedAt";
                    /* try { // try from 0094326c to 00943277 has its CatchHandler @ 00943ca8 */
  iVar5 = FUN_0070c664(param_3,&local_b8);
  piVar12 = &DAT_0148bbe8;
  if (iVar5 != (int)param_3[1]) {
    piVar12 = (int *)(*param_3 + (long)iVar5 * 0x28 + 0x10);
  }
  if (*piVar12 != 0) {
    local_88 = (undefined *)0x0;
    local_68[0] = 0;
    piVar14 = piVar12 + 2;
    if (*piVar12 != 1) {
      piVar14 = (int *)&DAT_0148bc10;
    }
    local_b0._0_4_ = piVar14[2];
    local_70 = 0;
    uStack_6c = 0;
    local_78 = 0;
    uStack_72 = 0;
    local_b8 = "";
    if (*(char **)piVar14 != (char *)0x0) {
      local_b8 = *(char **)piVar14;
    }
                    /* try { // try from 009432d4 to 009432f3 has its CatchHandler @ 00943ca4 */
    uVar7 = FUN_01222818(&local_78,local_68,&local_b8);
    if ((uVar7 & 1) == 0) {
      puVar10 = local_88;
    }
    else {
      FUN_01237200(&local_88,&local_78);
      puVar10 = (undefined *)((double)local_88 + (double)(long)local_68[0] * -60.0);
    }
    param_1[0xe] = puVar10;
  }
  local_b0._0_4_ = 0x1b;
  local_b8 = "latestChimeMeetingCreatedAt";
                    /* try { // try from 00943334 to 0094333f has its CatchHandler @ 00943ca0 */
  iVar5 = FUN_0070c664(param_3,&local_b8);
  piVar12 = &DAT_0148bbe8;
  if (iVar5 != (int)param_3[1]) {
    piVar12 = (int *)(*param_3 + (long)iVar5 * 0x28 + 0x10);
  }
  if (*piVar12 != 0) {
    local_88 = (undefined *)0x0;
    local_68[0] = 0;
    piVar14 = piVar12 + 2;
    if (*piVar12 != 1) {
      piVar14 = (int *)&DAT_0148bc10;
    }
    local_b0._0_4_ = piVar14[2];
    local_70 = 0;
    uStack_6c = 0;
    local_78 = 0;
    uStack_72 = 0;
    local_b8 = "";
    if (*(char **)piVar14 != (char *)0x0) {
      local_b8 = *(char **)piVar14;
    }
                    /* try { // try from 0094339c to 009433bb has its CatchHandler @ 00943c68 */
    uVar7 = FUN_01222818(&local_78,local_68,&local_b8);
    if ((uVar7 & 1) == 0) {
      puVar10 = local_88;
    }
    else {
      FUN_01237200(&local_88,&local_78);
      puVar10 = (undefined *)((double)local_88 + (double)(long)local_68[0] * -60.0);
    }
    param_1[0xf] = puVar10;
  }
  local_b0._0_4_ = 0xd;
  local_b8 = "myMeetingRole";
                    /* try { // try from 009433fc to 00943407 has its CatchHandler @ 00943c9c */
  iVar5 = FUN_0070c664(param_3,&local_b8);
  piVar12 = &DAT_0148bbe8;
  if (iVar5 != (int)param_3[1]) {
    piVar12 = (int *)(*param_3 + (long)iVar5 * 0x28 + 0x10);
  }
  piVar14 = piVar12 + 2;
  if (*piVar12 != 1) {
    piVar14 = (int *)&DAT_0148bc10;
  }
  uVar6 = FUN_00939234(piVar14);
  *(undefined4 *)(param_1 + 0x10) = uVar6;
  local_b0._0_4_ = 0x12;
  local_b8 = "recordingCreatedBy";
                    /* try { // try from 00943450 to 00943493 has its CatchHandler @ 00943cdc */
  iVar5 = FUN_0070c664(param_3,&local_b8);
  piVar12 = &DAT_0148bbe8;
  if (iVar5 != (int)param_3[1]) {
    piVar12 = (int *)(*param_3 + (long)iVar5 * 0x28 + 0x10);
  }
  piVar14 = piVar12 + 2;
  if (*piVar12 != 1) {
    piVar14 = (int *)&DAT_0148bc10;
  }
  FUN_0121cbc8(param_1 + 7,piVar14,0,0x7fffffff);
  local_b8 = "personal";
  local_b0._0_4_ = 8;
                    /* try { // try from 009434a0 to 009434ab has its CatchHandler @ 00943c98 */
  iVar5 = FUN_0070c664(param_3,&local_b8);
  piVar12 = &DAT_0148bbe8;
  if (iVar5 != (int)param_3[1]) {
    piVar12 = (int *)(*param_3 + (long)iVar5 * 0x28 + 0x10);
  }
  local_b8 = "chatHistoryEnabled";
  *(bool *)puVar11 = *piVar12 == 4 && (char)piVar12[2] != '\0';
  local_b0._0_4_ = 0x12;
                    /* try { // try from 009434fc to 00943507 has its CatchHandler @ 00943c94 */
  iVar5 = FUN_0070c664(param_3,&local_b8);
  piVar12 = &DAT_0148bbe8;
  if (iVar5 != (int)param_3[1]) {
    piVar12 = (int *)(*param_3 + (long)iVar5 * 0x28 + 0x10);
  }
  local_b8 = "version";
  *(bool *)((long)param_1 + 0x4c) = *piVar12 == 4 && (char)piVar12[2] != '\0';
  local_b0._0_4_ = 7;
                    /* try { // try from 00943554 to 0094355f has its CatchHandler @ 00943c90 */
  iVar5 = FUN_0070c664(param_3,&local_b8);
  piVar12 = &DAT_0148bbe8;
  if (iVar5 != (int)param_3[1]) {
    piVar12 = (int *)(*param_3 + (long)iVar5 * 0x28 + 0x10);
  }
  local_b8 = "lockedMeetingSession";
  uVar9 = *(undefined8 *)(piVar12 + 2);
  if (*piVar12 != 5) {
    uVar9 = 0;
  }
  local_b0._0_4_ = 0x14;
  param_1[0x13] = uVar9;
                    /* try { // try from 009435a4 to 009435af has its CatchHandler @ 00943c8c */
  iVar5 = FUN_0070c664(param_3,&local_b8);
  piVar12 = &DAT_0148bbe8;
  if (iVar5 != (int)param_3[1]) {
    piVar12 = (int *)(*param_3 + (long)iVar5 * 0x28 + 0x10);
  }
  local_b8 = "lockedScreenSharing";
  *(bool *)((long)param_1 + 0x49) = *piVar12 == 4 && (char)piVar12[2] != '\0';
  local_b0._0_4_ = 0x13;
                    /* try { // try from 009435fc to 00943607 has its CatchHandler @ 00943c88 */
  iVar5 = FUN_0070c664(param_3,&local_b8);
  piVar12 = &DAT_0148bbe8;
  if (iVar5 != (int)param_3[1]) {
    piVar12 = (int *)(*param_3 + (long)iVar5 * 0x28 + 0x10);
  }
  local_b8 = "lockedScreenSharingSession";
  *(bool *)((long)param_1 + 0x4a) = *piVar12 == 4 && (char)piVar12[2] != '\0';
  local_b0._0_4_ = 0x1a;
                    /* try { // try from 00943658 to 00943663 has its CatchHandler @ 00943c84 */
  iVar5 = FUN_0070c664(param_3,&local_b8);
  piVar12 = &DAT_0148bbe8;
  if (iVar5 != (int)param_3[1]) {
    piVar12 = (int *)(*param_3 + (long)iVar5 * 0x28 + 0x10);
  }
  local_b8 = "_links";
  *(bool *)((long)param_1 + 0x4b) = *piVar12 == 4 && (char)piVar12[2] != '\0';
  local_b0._0_4_ = 6;
                    /* try { // try from 009436b0 to 009436bb has its CatchHandler @ 00943c80 */
  iVar5 = FUN_0070c664(param_3,&local_b8);
  piVar12 = &DAT_0148bbe8;
  if (iVar5 != (int)param_3[1]) {
    piVar12 = (int *)(*param_3 + (long)iVar5 * 0x28 + 0x10);
  }
  plVar2 = (long *)(piVar12 + 2);
  if (*piVar12 != 3) {
    plVar2 = &DAT_0148bc00;
  }
  local_b0._0_4_ = 0xe;
  local_b8 = "invitationLink";
                    /* try { // try from 00943700 to 0094370b has its CatchHandler @ 00943c7c */
  iVar5 = FUN_0070c664(plVar2,&local_b8);
  piVar12 = &DAT_0148bbe8;
  if (iVar5 != (int)plVar2[1]) {
    piVar12 = (int *)(*plVar2 + (long)iVar5 * 0x28 + 0x10);
  }
  plVar2 = (long *)(piVar12 + 2);
  if (*piVar12 != 3) {
    plVar2 = &DAT_0148bc00;
  }
  local_70 = 4;
  local_78 = 0x287527;
  uStack_72 = 0;
                    /* try { // try from 00943748 to 0094378f has its CatchHandler @ 00943cd8 */
  iVar5 = FUN_0070c664(plVar2,&local_78);
  piVar12 = &DAT_0148bbe8;
  if (iVar5 != (int)plVar2[1]) {
    piVar12 = (int *)(*plVar2 + (long)iVar5 * 0x28 + 0x10);
  }
  piVar14 = piVar12 + 2;
  if (*piVar12 != 1) {
    piVar14 = (int *)&DAT_0148bc10;
  }
  FUN_0121cbc8(param_1 + 0x11,piVar14,0,0x7fffffff);
  local_b0 = CONCAT44(local_b0._4_4_,0x10);
  local_b8 = "pstnPhoneNumbers";
                    /* try { // try from 009437a4 to 009437b3 has its CatchHandler @ 00943c70 */
  iVar5 = FUN_0070c664(param_3,&local_b8);
  piVar12 = &DAT_0148bbe8;
  if (iVar5 != (int)param_3[1]) {
    piVar12 = (int *)(*param_3 + (long)iVar5 * 0x28 + 0x10);
  }
  piVar14 = piVar12 + 2;
  if (*piVar12 != 2) {
    piVar14 = (int *)&DAT_0148bbd8;
  }
  if (piVar14[2] != 0) {
    piVar12 = *(int **)piVar14;
    piVar14 = piVar12 + (long)piVar14[2] * 6;
    do {
      local_b0 = local_b0 & 0xffffff0000000000;
      local_a0 = 0;
      local_9c[0] = 0;
      local_70 = 0xb;
      plVar2 = (long *)(piVar12 + 2);
      if (*piVar12 != 3) {
        plVar2 = &DAT_0148bc00;
      }
      local_78 = 0x29e84c;
      uStack_72 = 0;
                    /* try { // try from 00943888 to 009438d3 has its CatchHandler @ 00943d2c */
      local_b8 = (char *)((long)&local_b0 + 4);
      local_a8 = local_9c;
      iVar5 = FUN_0070c664(plVar2,&local_78);
      piVar3 = &DAT_0148bbe8;
      if (iVar5 != (int)plVar2[1]) {
        piVar3 = (int *)(*plVar2 + (long)iVar5 * 0x28 + 0x10);
      }
      piVar4 = piVar3 + 2;
      if (*piVar3 != 1) {
        piVar4 = (int *)&DAT_0148bc10;
      }
      FUN_0121cbc8(&local_b8,piVar4,0,0x7fffffff);
      local_70 = 0xb;
      plVar2 = (long *)(piVar12 + 2);
      if (*piVar12 != 3) {
        plVar2 = &DAT_0148bc00;
      }
      local_78 = 0x295724;
      uStack_72 = 0;
                    /* try { // try from 009438f8 to 00943943 has its CatchHandler @ 00943d28 */
      iVar5 = FUN_0070c664(plVar2,&local_78);
      piVar3 = &DAT_0148bbe8;
      if (iVar5 != (int)plVar2[1]) {
        piVar3 = (int *)(*plVar2 + (long)iVar5 * 0x28 + 0x10);
      }
      piVar4 = piVar3 + 2;
      if (*piVar3 != 1) {
        piVar4 = (int *)&DAT_0148bc10;
      }
      FUN_0121cbc8(&local_a8,piVar4,0,0x7fffffff);
      iVar5 = *(int *)(param_1 + 0x19);
      if (iVar5 == *(int *)((long)param_1 + 0xcc)) {
                    /* try { // try from 0094381c to 0094382f has its CatchHandler @ 00943d0c */
        FUN_00953848(param_1 + 0x18,(long)iVar5,0,&local_b8,1);
      }
      else {
        lVar1 = param_1[0x18] + (long)iVar5 * 0x20;
                    /* try { // try from 00943960 to 00943973 has its CatchHandler @ 00943d0c */
        FUN_0121c350(lVar1,&local_b8,0,0x7fffffff);
                    /* try { // try from 00943978 to 00943987 has its CatchHandler @ 00943cf4 */
        FUN_0121c350(lVar1 + 0x10,&local_a8,0,0x7fffffff);
        *(int *)(param_1 + 0x19) = *(int *)(param_1 + 0x19) + 1;
      }
      FUN_0121c4d4(&local_a8);
      FUN_0121c4d4(&local_b8);
      piVar12 = piVar12 + 6;
    } while (piVar12 != piVar14);
  }
  local_b0 = CONCAT44(local_b0._4_4_,10);
  local_b8 = "moderators";
                    /* try { // try from 009439b0 to 009439c3 has its CatchHandler @ 00943c6c */
  iVar5 = FUN_0070c664(param_3,&local_b8);
  piVar12 = &DAT_0148bbe8;
  if (iVar5 != (int)param_3[1]) {
    piVar12 = (int *)(*param_3 + (long)iVar5 * 0x28 + 0x10);
  }
  piVar14 = piVar12 + 2;
  if (*piVar12 != 2) {
    piVar14 = (int *)&DAT_0148bbd8;
  }
  if (piVar14[2] != 0) {
    piVar12 = *(int **)piVar14;
    piVar14 = piVar12 + (long)piVar14[2] * 6;
    do {
      local_a0 = 0;
      local_9c[0] = 0;
      local_b0 = 0;
      local_90 = 0;
      local_8c[0] = 0;
      plVar13 = (long *)(piVar12 + 2);
      plVar2 = plVar13;
      if (*piVar12 != 3) {
        plVar2 = &DAT_0148bc00;
      }
      local_78 = 0x295d8e;
      uStack_72 = 0;
      local_70 = 9;
                    /* try { // try from 00943ab0 to 00943abb has its CatchHandler @ 00943d08 */
      local_b8 = (char *)((long)&local_b0 + 4);
      local_a8 = local_9c;
      local_98 = local_8c;
      iVar5 = FUN_0070c664(plVar2,&local_78);
      piVar3 = &DAT_0148bbe8;
      if (iVar5 != (int)plVar2[1]) {
        piVar3 = (int *)(*plVar2 + (long)iVar5 * 0x28 + 0x10);
      }
      plVar2 = (long *)(piVar3 + 2);
      if (*piVar3 != 3) {
        plVar2 = &DAT_0148bc00;
      }
      local_88 = &DAT_00286a4e;
      local_80 = 2;
                    /* try { // try from 00943afc to 00943b47 has its CatchHandler @ 00943d18 */
      iVar5 = FUN_0070c664(plVar2,&local_88);
      piVar3 = &DAT_0148bbe8;
      if (iVar5 != (int)plVar2[1]) {
        piVar3 = (int *)(*plVar2 + (long)iVar5 * 0x28 + 0x10);
      }
      piVar4 = piVar3 + 2;
      if (*piVar3 != 1) {
        piVar4 = (int *)&DAT_0148bc10;
      }
      FUN_0121cbc8(&local_b8,piVar4,0,0x7fffffff);
      plVar2 = plVar13;
      if (*piVar12 != 3) {
        plVar2 = &DAT_0148bc00;
      }
      local_78 = 0x28cdf9;
      uStack_72 = 0;
      local_70 = 0xb;
                    /* try { // try from 00943b70 to 00943bbb has its CatchHandler @ 00943d14 */
      iVar5 = FUN_0070c664(plVar2,&local_78);
      piVar3 = &DAT_0148bbe8;
      if (iVar5 != (int)plVar2[1]) {
        piVar3 = (int *)(*plVar2 + (long)iVar5 * 0x28 + 0x10);
      }
      piVar4 = piVar3 + 2;
      if (*piVar3 != 1) {
        piVar4 = (int *)&DAT_0148bc10;
      }
      FUN_0121cbc8(&local_a8,piVar4,0,0x7fffffff);
      if (*piVar12 != 3) {
        plVar13 = &DAT_0148bc00;
      }
      local_78 = 0x271bb7;
      uStack_72 = 0;
      local_70 = 0xd;
                    /* try { // try from 00943bdc to 00943c27 has its CatchHandler @ 00943d10 */
      iVar5 = FUN_0070c664(plVar13,&local_78);
      piVar3 = &DAT_0148bbe8;
      if (iVar5 != (int)plVar13[1]) {
        piVar3 = (int *)(*plVar13 + (long)iVar5 * 0x28 + 0x10);
      }
      piVar4 = piVar3 + 2;
      if (*piVar3 != 1) {
        piVar4 = (int *)&DAT_0148bc10;
      }
      FUN_0121cbc8(&local_98,piVar4,0,0x7fffffff);
      if (*(int *)(param_1 + 0x17) == *(int *)((long)param_1 + 0xbc)) {
                    /* try { // try from 00943a34 to 00943a47 has its CatchHandler @ 00943d04 */
        FUN_00953e8c(param_1 + 0x16,*(int *)(param_1 + 0x17),0,&local_b8,1);
      }
      else {
                    /* try { // try from 00943c38 to 00943c43 has its CatchHandler @ 00943d04 */
        FUN_00953dd8(param_1 + 0x16,&local_b8);
      }
      FUN_0121c4d4(&local_98);
      FUN_0121c4d4(&local_a8);
      FUN_0121c4d4(&local_b8);
      piVar12 = piVar12 + 6;
    } while (piVar12 != piVar14);
  }
  return;
}

