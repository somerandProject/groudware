// rea decompile_all
// name: FUN_00abeae8
// address: 0xabeae8
// body: available
// range: 0xabeae8-0xabebff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00abeae8(long param_1)

{
  long *plVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined7 uStack_68;
  undefined1 local_61;
  undefined7 uStack_60;
  long *local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined7 uStack_38;
  undefined1 local_31;
  undefined7 uStack_30;
  long *local_28;
  
  plVar1 = *(long **)(param_1 + 0x28);
  uStack_60 = 0;
  local_58 = (long *)0x0;
  uStack_78 = 0;
  local_80 = 0;
  uStack_68 = 0;
  local_61 = 0;
  uStack_70 = 0;
  if (plVar1 != (long *)0x0) {
    local_58 = (long *)(**(code **)(*plVar1 + 0x10))(plVar1,&local_80);
    *(undefined8 *)(param_1 + 0x28) = 0;
  }
                    /* try { // try from 00abeb38 to 00abeb3f has its CatchHandler @ 00abec40 */
  plVar1 = local_58;
  puVar2 = operator_new(0x38);
  uStack_30 = 0;
  local_28 = (long *)0x0;
  uStack_48 = 0;
  local_50 = 0;
  uStack_38 = 0;
  local_31 = 0;
  uStack_40 = 0;
  if (plVar1 == (long *)0x0) {
    puVar2[2] = 0;
    puVar2[1] = 0;
    puVar2[4] = 0;
    puVar2[3] = 0;
    *(undefined8 *)((long)puVar2 + 0x27) = 0;
    puVar2[6] = 0;
    *puVar2 = &PTR_LAB_013d6990;
  }
  else {
                    /* try { // try from 00abeb60 to 00abeb6b has its CatchHandler @ 00abec30 */
    local_28 = (long *)(**(code **)(*plVar1 + 0x10))(plVar1,&local_50);
    local_58 = (long *)0x0;
    *puVar2 = &PTR_LAB_013d6990;
    puVar2[2] = 0;
    puVar2[1] = 0;
    puVar2[4] = 0;
    puVar2[3] = 0;
    *(undefined8 *)((long)puVar2 + 0x27) = 0;
    puVar2[6] = 0;
    if (local_28 != (long *)0x0) {
                    /* try { // try from 00abeba4 to 00abeba7 has its CatchHandler @ 00abec04 */
      uVar3 = (**(code **)(*local_28 + 0x10))();
      puVar2[6] = uVar3;
      if (local_58 != (long *)0x0) {
                    /* try { // try from 00abebc0 to 00abebc7 has its CatchHandler @ 00abec00 */
        (**(code **)(*local_58 + 0x18))(local_58,&local_80);
      }
    }
  }
  return puVar2;
}

