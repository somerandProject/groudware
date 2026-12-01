// rea decompile_all
// name: FUN_013936d4
// address: 0x13936d4
// body: available
// range: 0x13936d4-0x13938b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x13938b0 to 0x13a4980 std::terminate (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_013936d4(long param_1,undefined8 *param_2)

{
  ulong uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  size_t sVar5;
  void *pvVar6;
  long lVar7;
  ulong uVar8;
  long *plVar9;
  long lVar10;
  uint uVar11;
  
  plVar9 = *(long **)(param_1 + 0x10);
  uVar2 = *(undefined4 *)(param_2 + 3);
  uVar3 = *(undefined4 *)((long)param_2 + 0x1c);
  lVar7 = *plVar9;
  lVar10 = param_2[1];
  param_2[3] = 0xffffffffffffffff;
                    /* try { // try from 01393714 to 0139373b has its CatchHandler @ 013938b4 */
  (**(code **)(lVar7 + 0x20))(plVar9);
  if (*(char *)((long)plVar9 + 9) != '\x01') {
    (**(code **)(*plVar9 + 0x28))(plVar9,param_2);
  }
  uVar4 = *(uint *)((long)param_2 + 0x1c);
  if (uVar4 == 0xffffffff) {
                    /* try { // try from 0139381c to 0139382b has its CatchHandler @ 013938b4 */
    sVar5 = __strlen_chk(&DAT_002a9578,4);
    if (sVar5 == 0) goto LAB_01393890;
    lVar10 = param_2[1];
    uVar1 = lVar10 + sVar5;
    if (uVar1 < (ulong)param_2[2]) {
      pvVar6 = (void *)*param_2;
    }
    else {
      uVar8 = param_2[2] << 1;
      if (uVar1 <= uVar8) {
        uVar1 = uVar8;
      }
      param_2[2] = uVar1;
      pvVar6 = realloc((void *)*param_2,uVar1);
      *param_2 = pvVar6;
      if (pvVar6 == (void *)0x0) {
LAB_013938b0:
                    /* WARNING: Subroutine does not return */
        std::terminate();
      }
      lVar10 = param_2[1];
    }
    memcpy((void *)((long)pvVar6 + lVar10),&DAT_002a9578,sVar5);
    lVar10 = param_2[1] + sVar5;
  }
  else if (uVar4 != 0) {
    if (1 < uVar4) {
      uVar11 = 1;
      do {
                    /* try { // try from 01393770 to 0139377b has its CatchHandler @ 013938b8 */
        sVar5 = __strlen_chk(&DAT_002b8fef,3);
        if (sVar5 != 0) {
          lVar10 = param_2[1];
          uVar1 = lVar10 + sVar5;
          if (uVar1 < (ulong)param_2[2]) {
            pvVar6 = (void *)*param_2;
          }
          else {
            uVar8 = param_2[2] << 1;
            if (uVar1 <= uVar8) {
              uVar1 = uVar8;
            }
            param_2[2] = uVar1;
            pvVar6 = realloc((void *)*param_2,uVar1);
            *param_2 = pvVar6;
            if (pvVar6 == (void *)0x0) goto LAB_013938b0;
            lVar10 = param_2[1];
          }
          memcpy((void *)((long)pvVar6 + lVar10),&DAT_002b8fef,sVar5);
          param_2[1] = param_2[1] + sVar5;
        }
        plVar9 = *(long **)(param_1 + 0x10);
        *(uint *)(param_2 + 3) = uVar11;
                    /* try { // try from 013937ec to 01393817 has its CatchHandler @ 013938b8 */
        (**(code **)(*plVar9 + 0x20))(plVar9,param_2);
        if (*(char *)((long)plVar9 + 9) != '\x01') {
          (**(code **)(*plVar9 + 0x28))(plVar9,param_2);
        }
        uVar11 = uVar11 + 1;
      } while (uVar4 != uVar11);
    }
    goto LAB_01393890;
  }
  param_2[1] = lVar10;
LAB_01393890:
  *(undefined4 *)(param_2 + 3) = uVar2;
  *(undefined4 *)((long)param_2 + 0x1c) = uVar3;
  return;
}

