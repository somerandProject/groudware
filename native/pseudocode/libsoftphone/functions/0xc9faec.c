// rea decompile_all
// name: FUN_00c9faec
// address: 0xc9faec
// body: available
// range: 0xc9faec-0xc9fc2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00c9fbc8) */
/* WARNING: Removing unreachable block (ram,0x00c9fbdc) */
/* WARNING: Removing unreachable block (ram,0x00c9fc00) */

void FUN_00c9faec(undefined8 *param_1,long param_2)

{
  int iVar1;
  undefined8 uVar2;
  long *plVar3;
  undefined8 *puVar4;
  undefined8 *local_50;
  int local_48;
  undefined8 local_40;
  long *local_38;
  
  FUN_00ca0a84(&local_50,*param_1);
  if (local_48 != 0) {
    puVar4 = local_50;
    do {
      uVar2 = *puVar4;
      plVar3 = (long *)puVar4[1];
      if (plVar3 != (long *)0x0) {
        FUN_013a0a00(1,plVar3 + 1);
      }
                    /* try { // try from 00c9fb68 to 00c9fb6f has its CatchHandler @ 00c9fc38 */
      local_40 = uVar2;
      local_38 = plVar3;
      (**(code **)**(undefined8 **)(param_2 + 0x28))(*(undefined8 **)(param_2 + 0x28),&local_40);
      plVar3 = local_38;
      if ((local_38 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,local_38 + 1), iVar1 == 1))
      {
                    /* try { // try from 00c9fb94 to 00c9fb9b has its CatchHandler @ 00c9fc34 */
        (**(code **)(*plVar3 + 0x10))(plVar3);
        iVar1 = FUN_013a0a00(0xffffffff,(long)plVar3 + 0xc);
        if (iVar1 == 1) {
          (**(code **)(*plVar3 + 8))(plVar3);
        }
      }
      puVar4 = puVar4 + 2;
    } while (puVar4 != local_50 + (long)local_48 * 2);
  }
  FUN_00ca0c30(&local_50);
  return;
}

