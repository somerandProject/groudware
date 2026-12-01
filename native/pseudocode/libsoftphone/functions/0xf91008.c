// rea decompile_all
// name: FUN_00f91008
// address: 0xf91008
// body: available
// range: 0xf91008-0xf9118f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xf9118c to 0xf8e38c FUN_00f8e38c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f91008(long param_1,int param_2)

{
  byte bVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  int iVar4;
  undefined8 *puVar5;
  char *pcVar6;
  undefined8 *puVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 *local_50;
  uint uStack_48;
  undefined4 uStack_44;
  
  lVar9 = *(long *)(param_1 + 0x18);
  local_50 = *(undefined8 **)(lVar9 + 0x98);
  *(undefined8 *)(lVar9 + 0x98) = *local_50;
  *local_50 = *(undefined8 *)(lVar9 + 0x58);
  *(undefined8 **)(lVar9 + 0x58) = local_50;
  bVar1 = *(byte *)((long)local_50 + 9);
  *(byte *)((long)local_50 + 9) = bVar1 & 0xf7;
  if (*(byte *)(lVar9 + 0x55) - 2 < 4) {
    *(byte *)((long)local_50 + 9) = bVar1 & 0xf0 | *(byte *)(lVar9 + 0x54) & 3;
  }
  uStack_48 = *(byte *)(local_50 + 1) | 0x40;
  puVar5 = (undefined8 *)FUN_00fa2920(param_1,&local_50,2);
  if ((puVar5 != (undefined8 *)0x0) && ((*(uint *)(puVar5 + 1) & 0xf) == 6)) {
    uVar2 = *(undefined1 *)(param_1 + 0xcc);
    uVar3 = *(undefined1 *)(lVar9 + 0x57);
    *(undefined1 *)(param_1 + 0xcc) = 0;
    *(undefined1 *)(lVar9 + 0x57) = 0;
    puVar7 = *(undefined8 **)(param_1 + 0x10);
    uVar10 = *puVar5;
    puVar7[1] = puVar5[1];
    *puVar7 = uVar10;
    lVar8 = *(long *)(param_1 + 0x10);
    *(ulong *)(lVar8 + 0x18) = CONCAT44(uStack_44,uStack_48);
    *(undefined8 **)(lVar8 + 0x10) = local_50;
    lVar8 = *(long *)(param_1 + 0x10);
    *(long *)(param_1 + 0x10) = lVar8 + 0x20;
    *(ushort *)(*(long *)(param_1 + 0x20) + 0x42) =
         *(ushort *)(*(long *)(param_1 + 0x20) + 0x42) | 0x100;
    iVar4 = FUN_00f8f168(param_1,&LAB_00f91190,0,lVar8 - *(long *)(param_1 + 0x38),0);
    *(ushort *)(*(long *)(param_1 + 0x20) + 0x42) =
         *(ushort *)(*(long *)(param_1 + 0x20) + 0x42) & 0xfeff;
    *(undefined1 *)(param_1 + 0xcc) = uVar2;
    *(undefined1 *)(lVar9 + 0x57) = uVar3;
    if (param_2 != 0) {
      if (iVar4 != 0) {
        if (iVar4 == 2) {
          if ((*(uint *)(*(long *)(param_1 + 0x10) + -8) & 0xf) == 4) {
            pcVar6 = (char *)(*(long *)(*(long *)(param_1 + 0x10) + -0x10) + 0x18);
          }
          else {
            pcVar6 = "no message";
          }
          FUN_00f94534(param_1,"error in __gc metamethod (%s)",pcVar6);
          iVar4 = 5;
        }
                    /* WARNING: Subroutine does not return */
        FUN_00f8e38c(param_1,iVar4);
      }
    }
  }
  return;
}

