// rea decompile_all
// name: FUN_00f95cfc
// address: 0xf95cfc
// body: available
// range: 0xf95cfc-0xf95ee3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xf95ee0 to 0xf97694 FUN_00f97694 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f95cfc(long param_1,undefined8 param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  long lVar5;
  long lVar6;
  undefined1 auStack_80 [16];
  undefined4 local_70;
  undefined4 local_6c;
  undefined8 local_68;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined1 local_58;
  undefined1 local_57;
  undefined1 local_56;
  
  lVar6 = *(long *)(param_1 + 0x30);
  FUN_00f9a79c();
  FUN_00f96264(param_1,auStack_80,0);
  if (*(int *)(param_1 + 0x10) != 0x113) {
                    /* WARNING: Subroutine does not return */
    FUN_00f97694(param_1,0x113);
  }
  FUN_00f9a79c(param_1);
  if ((*(uint *)(param_1 + 0x10) | 8) == 0x10a) {
    FUN_00f99360(*(undefined8 *)(param_1 + 0x30),auStack_80);
    local_56 = 0;
    local_58 = *(undefined1 *)(lVar6 + 0x3a);
    lVar5 = *(long *)(*(long *)(lVar6 + 0x10) + 0x58);
    local_60 = *(undefined4 *)(lVar5 + 0x28);
    uStack_5c = *(undefined4 *)(lVar5 + 0x18);
    local_57 = 0;
    local_68 = *(undefined8 *)(lVar6 + 0x18);
    *(undefined8 **)(lVar6 + 0x18) = &local_68;
    FUN_00f95b6c(param_1,local_70);
    do {
      iVar1 = *(int *)(param_1 + 0x10);
      if (iVar1 < 0x120) {
        if (iVar1 != 0x3b) goto code_r0x00f95dd0;
      }
      else if (iVar1 != 0x120) {
        if (iVar1 != 0x121) goto LAB_00f95e38;
        goto LAB_00f95ddc;
      }
      FUN_00f94c04(param_1);
    } while( true );
  }
  FUN_00f9908c(*(undefined8 *)(param_1 + 0x30),auStack_80);
  local_56 = 0;
  local_58 = *(undefined1 *)(lVar6 + 0x3a);
  lVar5 = *(long *)(*(long *)(lVar6 + 0x10) + 0x58);
  local_60 = *(undefined4 *)(lVar5 + 0x28);
  uStack_5c = *(undefined4 *)(lVar5 + 0x18);
  local_57 = 0;
  local_68 = *(undefined8 *)(lVar6 + 0x18);
  *(undefined8 **)(lVar6 + 0x18) = &local_68;
  uVar3 = local_6c;
LAB_00f95e64:
  do {
    iVar1 = *(int *)(param_1 + 0x10);
    uVar2 = iVar1 - 0x104;
    if ((uVar2 < 0x1e) && ((1 << (ulong)(uVar2 & 0x1f) & 0x20020007U) != 0)) break;
    FUN_00f94c04(param_1);
  } while (iVar1 != 0x112);
  FUN_00f95ee4(lVar6);
  if ((*(uint *)(param_1 + 0x10) & 0xfffffffe) == 0x104) {
    uVar4 = FUN_00f97e70(lVar6);
    FUN_00f97d80(lVar6,param_2,uVar4);
  }
  FUN_00f97f5c(lVar6,uVar3);
  return;
code_r0x00f95dd0:
  if (iVar1 - 0x104U < 3) {
LAB_00f95ddc:
    FUN_00f95ee4(lVar6);
    return;
  }
LAB_00f95e38:
  uVar3 = FUN_00f97e70(lVar6);
  goto LAB_00f95e64;
}

