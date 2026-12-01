// rea decompile_all
// name: FUN_00f17ce8
// address: 0xf17ce8
// body: available
// range: 0xf17ce8-0xf17d9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f17ce8(long param_1,undefined8 param_2,undefined8 param_3)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  undefined8 *puVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  
  plVar6 = (long *)(*(long *)(param_1 + 0x20) + 0x10);
  plVar7 = (long *)*plVar6;
  if (plVar7 != (long *)0x0) {
    lVar1 = *(long *)(param_1 + 0x20) + 0x20;
    plVar5 = plVar6;
    do {
      uVar3 = FUN_00f7873c(lVar1,plVar7[4],param_2);
      lVar2 = 8;
      if ((uVar3 & 1) == 0) {
        lVar2 = 0;
        plVar5 = plVar7;
      }
      plVar7 = *(long **)((long)plVar7 + lVar2);
    } while (plVar7 != (long *)0x0);
    if (((plVar5 != plVar6) && (uVar3 = FUN_00f7873c(lVar1,param_2,plVar5[4]), (uVar3 & 1) == 0)) &&
       (puVar4 = (undefined8 *)plVar5[5], puVar4 != (undefined8 *)0x0)) goto LAB_00f17d74;
  }
  puVar4 = *(undefined8 **)(param_1 + 0x18);
LAB_00f17d74:
                    /* WARNING: Could not recover jumptable at 0x00f17d98. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)*puVar4)(puVar4,param_2,param_3);
  return;
}

