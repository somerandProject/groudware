// rea decompile_all
// name: FUN_00c42ba8
// address: 0xc42ba8
// body: available
// range: 0xc42ba8-0xc42ddb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00c42ba8(undefined8 param_1,long *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  long *plVar6;
  long *plVar7;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined7 uStack_88;
  undefined1 local_81;
  undefined7 uStack_80;
  long *local_78;
  undefined1 auStack_68 [16];
  long *local_58;
  undefined1 auStack_50 [8];
  int local_48;
  int *local_40;
  int local_38;
  
  plVar6 = (long *)*param_2;
  if ((((plVar6 == (long *)0x0) || (plVar6[4] == 0)) || ((int)plVar6[7] != 2)) ||
     ((int)plVar6[1] != 2)) {
    uVar3 = 0;
  }
  else {
    *(int *)((long)plVar6 + 0xa4) = *(int *)((long)plVar6 + 0xa4) + 1;
                    /* try { // try from 00c42bf8 to 00c42bff has its CatchHandler @ 00c42e20 */
    iVar2 = FUN_0097dd24(plVar6);
    if (iVar2 == 4) {
                    /* try { // try from 00c42c10 to 00c42ca3 has its CatchHandler @ 00c42e24 */
      piVar4 = (int *)FUN_0073a84c(*param_2 + 0x10,&PTR_s_dialAction_013cf6d8);
      if (*piVar4 == 1) {
        piVar5 = *(int **)(piVar4 + 2);
        local_38 = piVar4[4];
      }
      else {
        if (*piVar4 - 1U < 3) {
          FUN_01096c14(piVar4);
        }
        local_38 = 0;
        piVar5 = piVar4 + 5;
        *piVar4 = 1;
        *(int **)(piVar4 + 2) = piVar5;
        piVar4[4] = 0;
        piVar4[5] = 0;
      }
      local_40 = &DAT_002bc31a;
      if (piVar5 != (int *)0x0) {
        local_40 = piVar5;
      }
      FUN_0121c414(auStack_50,&local_40);
      if (local_48 == 0) {
                    /* try { // try from 00c42cac to 00c42cc3 has its CatchHandler @ 00c42de4 */
        FUN_0121cbc8(auStack_50,&DAT_0145a0d0,0,0x7fffffff);
      }
      plVar7 = *(long **)(DAT_014693a0 + 0x7e8);
      *(int *)((long)plVar6 + 0xa4) = *(int *)((long)plVar6 + 0xa4) + 1;
                    /* try { // try from 00c42ce4 to 00c42cf7 has its CatchHandler @ 00c42e08 */
      local_58 = plVar6;
      FUN_0121c350(auStack_68,auStack_50,0,0x7fffffff);
      uStack_80 = 0;
      local_78 = (long *)0x0;
      uStack_98 = 0;
      local_a0 = 0;
      uStack_88 = 0;
      local_81 = 0;
      uStack_90 = 0;
                    /* try { // try from 00c42d10 to 00c42d23 has its CatchHandler @ 00c42df0 */
      uVar3 = (**(code **)(*plVar7 + 0x30))(plVar7,&local_58,auStack_68,&local_a0);
      if (local_78 != (long *)0x0) {
                    /* try { // try from 00c42d38 to 00c42d3f has its CatchHandler @ 00c42de0 */
        (**(code **)(*local_78 + 0x18))(local_78,&local_a0);
        local_78 = (long *)0x0;
      }
      FUN_0121c4d4(auStack_68);
      plVar7 = local_58;
      if (local_58 != (long *)0x0) {
        if ((int)local_58[0x14] - 1U < 2) {
                    /* try { // try from 00c42d64 to 00c42d6b has its CatchHandler @ 00c42ddc */
          FUN_0096ea60(local_58);
        }
        iVar2 = *(int *)((long)plVar7 + 0xa4);
        iVar1 = iVar2 + -1;
        *(int *)((long)plVar7 + 0xa4) = iVar1;
        if (iVar1 == 0 || iVar2 < 1) {
          (**(code **)(*plVar7 + 8))(plVar7);
        }
      }
      if ((uVar3 & 1) != 0) {
                    /* try { // try from 00c42d90 to 00c42d97 has its CatchHandler @ 00c42de4 */
        FUN_0096ea60(plVar6);
      }
      FUN_0121c4d4(auStack_50);
    }
    else {
      uVar3 = 0;
    }
    if ((int)plVar6[0x14] - 1U < 2) {
                    /* try { // try from 00c42db0 to 00c42db7 has its CatchHandler @ 00c42dec */
      FUN_0096ea60(plVar6);
    }
    iVar2 = *(int *)((long)plVar6 + 0xa4);
    iVar1 = iVar2 + -1;
    *(int *)((long)plVar6 + 0xa4) = iVar1;
    if (iVar1 == 0 || iVar2 < 1) {
      (**(code **)(*plVar6 + 8))(plVar6);
    }
  }
  return uVar3 & 1;
}

