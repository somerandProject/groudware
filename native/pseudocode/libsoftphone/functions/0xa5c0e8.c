// rea decompile_all
// name: FUN_00a5c0e8
// address: 0xa5c0e8
// body: available
// range: 0xa5c0e8-0xa5c527 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00a5c0e8(long *param_1,long *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  long *plVar6;
  ulong uVar7;
  int *piVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  undefined8 uVar12;
  undefined1 auStack_1c0 [16];
  int local_1b0 [2];
  undefined1 *local_1a8;
  undefined4 local_1a0;
  undefined1 local_19c [4];
  undefined1 local_198;
  char local_160;
  undefined1 auStack_150 [48];
  char *local_120;
  undefined8 auStack_118 [9];
  char local_d0;
  undefined1 auStack_c0 [48];
  undefined *local_90;
  undefined8 uStack_88;
  undefined1 auStack_78 [24];
  
  if (*param_2 == 0) {
    uVar5 = 0;
    goto LAB_00a5c504;
  }
  plVar6 = (long *)(**(code **)(*DAT_014693a0 + 0x358))();
  bVar3 = (**(code **)(*plVar6 + 0x20))();
  lVar9 = *param_2;
  auStack_118[0] = 0xf;
  local_120 = "owningAccountId";
  iVar4 = FUN_006b734c(lVar9 + 0x38,&local_120);
  puVar2 = &DAT_0145a300;
  if (iVar4 != *(int *)(lVar9 + 0x40)) {
    puVar2 = (undefined4 *)(*(long *)(lVar9 + 0x38) + (long)iVar4 * 0x28 + 0x10);
  }
  if (puVar2[4] == 0) {
    uVar7 = (**(code **)(*param_1 + 0x88))(param_1);
    if ((uVar7 & 1) != 0) {
      lVar9 = *param_2;
      uStack_88 = 2;
      local_90 = &DAT_00286a4e;
      iVar4 = FUN_006b734c(lVar9 + 0x38,&local_90);
      if (iVar4 != *(int *)(lVar9 + 0x40)) goto LAB_00a5c19c;
    }
    lVar9 = *param_2;
    if (0 < *(int *)(lVar9 + 0x30)) {
      lVar11 = 0;
      lVar10 = 0xa0;
      do {
        local_1b0[0] = 0;
        local_1a0 = 0;
        local_19c[0] = 0;
        local_198 = 0;
                    /* try { // try from 00a5c2f0 to 00a5c2ff has its CatchHandler @ 00a5c5bc */
        local_1a8 = local_19c;
        FUN_0121c350(auStack_78,*(long *)(lVar9 + 0x28) + lVar10,0,0x7fffffff);
                    /* try { // try from 00a5c300 to 00a5c30b has its CatchHandler @ 00a5c5ac */
        FUN_010832b0(&local_120,auStack_78);
        FUN_0121c4d4(auStack_78);
        local_1b0[0] = (int)local_120;
        FUN_0121cd54(&local_1a8,auStack_118,0,0x7fffffff);
        FUN_0121c4d4(auStack_118);
        if ((bVar3 & local_1b0[0] == 1) == 1) {
                    /* try { // try from 00a5c364 to 00a5c377 has its CatchHandler @ 00a5c5a4 */
          plVar6 = (long *)(**(code **)(*DAT_014693a0 + 0x358))();
          plVar6 = (long *)(**(code **)(*plVar6 + 0x10))(plVar6,local_1b0);
          if (plVar6 != (long *)0x0) {
                    /* try { // try from 00a5c380 to 00a5c3d7 has its CatchHandler @ 00a5c58c */
            iVar4 = FUN_0070c664(plVar6,&PTR_DAT_013cef58);
            piVar1 = &DAT_0148bbe8;
            if (iVar4 != (int)plVar6[1]) {
              piVar1 = (int *)(*plVar6 + (long)iVar4 * 0x28 + 0x10);
            }
            piVar8 = piVar1 + 2;
            if (*piVar1 != 1) {
              piVar8 = (int *)&DAT_0148bc10;
            }
            FUN_0121c350(auStack_1c0,piVar8,0,0x7fffffff);
                    /* try { // try from 00a5c3d8 to 00a5c3e3 has its CatchHandler @ 00a5c578 */
            FUN_010832b0(&local_120,auStack_1c0);
            local_1b0[0] = (int)local_120;
            FUN_0121cd54(&local_1a8,auStack_118,0,0x7fffffff);
            FUN_0121c4d4(auStack_118);
            FUN_0121c4d4(auStack_1c0);
            local_198 = 1;
          }
        }
                    /* try { // try from 00a5c418 to 00a5c427 has its CatchHandler @ 00a5c59c */
        FUN_00a5a1a8(&local_120,param_2,local_1b0);
                    /* try { // try from 00a5c428 to 00a5c433 has its CatchHandler @ 00a5c594 */
        FUN_00a5a2c0(auStack_78,&local_120);
                    /* try { // try from 00a5c434 to 00a5c47b has its CatchHandler @ 00a5c5c4 */
        iVar4 = FUN_00a6d808(param_1 + 9,auStack_78);
        lVar9 = param_1[9] + (long)iVar4 * 0xa0;
        if (iVar4 == (int)param_1[10]) {
          if (local_d0 != '\0') {
            FUN_00a6d96c(param_1 + 9,auStack_78,&local_120);
          }
        }
        else {
          if (*(char *)(lVar9 + 0x60) != local_d0) {
            *(char *)(lVar9 + 0x60) = local_d0;
            *(undefined1 *)(lVar9 + 0x90) = 1;
          }
                    /* try { // try from 00a5c294 to 00a5c297 has its CatchHandler @ 00a5c588 */
          uVar12 = FUN_012374b4();
          *(undefined8 *)(lVar9 + 0x98) = uVar12;
        }
        FUN_0121c4d4(auStack_78);
        FUN_0121c4d4(auStack_c0);
        FUN_006ba13c(&local_120);
        FUN_0121c4d4(&local_1a8);
        lVar9 = *param_2;
        lVar11 = lVar11 + 1;
        lVar10 = lVar10 + 0xc0;
      } while (lVar11 < *(int *)(lVar9 + 0x30));
    }
  }
  else {
LAB_00a5c19c:
    FUN_00a5a0ac(&local_120,param_2);
                    /* try { // try from 00a5c1a8 to 00a5c1b3 has its CatchHandler @ 00a5c534 */
    FUN_00a5a0ac(local_1b0,param_2);
                    /* try { // try from 00a5c1b4 to 00a5c1bf has its CatchHandler @ 00a5c52c */
    FUN_00a5a2c0(auStack_78,local_1b0);
                    /* try { // try from 00a5c1c4 to 00a5c20b has its CatchHandler @ 00a5c53c */
    iVar4 = FUN_00a6d808(param_1 + 9,auStack_78);
    lVar9 = param_1[9] + (long)iVar4 * 0xa0;
    if (iVar4 == (int)param_1[10]) {
      if (local_160 != '\0') {
        FUN_00a6d96c(param_1 + 9,auStack_78,local_1b0);
      }
    }
    else {
      if (*(char *)(lVar9 + 0x60) != local_160) {
        *(char *)(lVar9 + 0x60) = local_160;
        *(undefined1 *)(lVar9 + 0x90) = 1;
      }
                    /* try { // try from 00a5c4bc to 00a5c4bf has its CatchHandler @ 00a5c528 */
      uVar12 = FUN_012374b4();
      *(undefined8 *)(lVar9 + 0x98) = uVar12;
    }
    FUN_0121c4d4(auStack_78);
    FUN_0121c4d4(auStack_150);
    FUN_006ba13c(local_1b0);
    FUN_0121c4d4(auStack_c0);
    FUN_006ba13c(&local_120);
  }
  uVar5 = (**(code **)(*param_1 + 0xb0))(param_1);
LAB_00a5c504:
  return uVar5 & 1;
}

