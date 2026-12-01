// rea decompile_all
// name: FUN_013935b0
// address: 0x13935b0
// body: available
// range: 0x13935b0-0x13936d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x13936cc to 0x13a4980 std::terminate (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x13936d0 to 0x13a7030 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_013935b0(long *param_1)

{
  long lVar1;
  long lVar2;
  void *pvVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  undefined8 *puVar7;
  undefined **local_50;
  undefined4 local_48;
  undefined8 local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  puVar7 = (undefined8 *)*param_1;
  lVar1 = param_1[1];
  lVar5 = puVar7[1];
  uVar6 = lVar5 + 1;
  if (uVar6 < (ulong)puVar7[2]) {
    pvVar3 = (void *)*puVar7;
  }
  else {
    uVar4 = puVar7[2] << 1;
    if (uVar6 <= uVar4) {
      uVar6 = uVar4;
    }
    puVar7[2] = uVar6;
    pvVar3 = realloc((void *)*puVar7,uVar6);
    *puVar7 = pvVar3;
    if (pvVar3 == (void *)0x0) goto LAB_013936cc;
    lVar5 = puVar7[1];
    uVar6 = lVar5 + 1;
  }
  puVar7[1] = uVar6;
  *(undefined1 *)((long)pvVar3 + lVar5) = 0x28;
  local_40 = *(undefined8 *)(lVar1 + 0x10);
  local_48 = 0x1010122;
  local_50 = &PTR_LAB_01403a50;
  FUN_013936d4(&local_50,*param_1);
  puVar7 = (undefined8 *)*param_1;
  lVar5 = puVar7[1];
  uVar6 = lVar5 + 1;
  if (uVar6 < (ulong)puVar7[2]) {
    pvVar3 = (void *)*puVar7;
  }
  else {
    uVar4 = puVar7[2] << 1;
    if (uVar6 <= uVar4) {
      uVar6 = uVar4;
    }
    puVar7[2] = uVar6;
    pvVar3 = realloc((void *)*puVar7,uVar6);
    *puVar7 = pvVar3;
    if (pvVar3 == (void *)0x0) {
LAB_013936cc:
                    /* WARNING: Subroutine does not return */
      std::terminate();
    }
    lVar5 = puVar7[1];
    uVar6 = lVar5 + 1;
  }
  puVar7[1] = uVar6;
  *(undefined1 *)((long)pvVar3 + lVar5) = 0x29;
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

