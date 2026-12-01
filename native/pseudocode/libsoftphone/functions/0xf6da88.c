// rea decompile_all
// name: FUN_00f6da88
// address: 0xf6da88
// body: available
// range: 0xf6da88-0xf6dbe7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_00f6da88(long param_1)

{
  uint uVar1;
  undefined8 uVar2;
  void *pvVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined8 *puVar6;
  ulong uVar7;
  undefined8 local_68;
  undefined **local_60;
  void *local_58;
  ulong local_50;
  undefined8 *local_48;
  undefined8 *local_40;
  undefined8 *puStack_38;
  
  local_40 = (undefined8 *)0x0;
  puStack_38 = (undefined8 *)0x0;
  local_50 = 0;
  local_48 = (undefined8 *)0x0;
  local_60 = &PTR_LAB_013ee810;
  local_58 = (void *)0x0;
  if (*(long *)(param_1 + 0x10) != 0) {
    uVar7 = 0;
    do {
      uVar4 = *(undefined8 *)(*(long *)(param_1 + 8) + uVar7 * 8);
                    /* try { // try from 00f6dadc to 00f6daff has its CatchHandler @ 00f6dc08 */
      uVar2 = FUN_00f608f8(uVar4);
      FUN_00f6dc4c(&local_60,uVar2,0);
      FUN_00f60b78(uVar4,local_58);
      if (local_50 != 0) {
        uVar5 = 0;
        do {
                    /* try { // try from 00f6db30 to 00f6db4f has its CatchHandler @ 00f6dc0c */
          local_68 = FUN_00f60398(*(undefined8 *)((long)local_58 + uVar5 * 8));
          if (local_40 < puStack_38) {
            *local_40 = local_68;
            local_40 = local_40 + 1;
          }
          else {
            FUN_00f6e53c(&local_48,&local_68);
          }
          uVar5 = uVar5 + 1;
        } while (uVar5 < local_50);
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < *(ulong *)(param_1 + 0x10));
    if (*(ulong *)(param_1 + 0x10) != 0) {
                    /* try { // try from 00f6db60 to 00f6db63 has its CatchHandler @ 00f6dbe8 */
      uVar1 = FUN_00f60b70(**(undefined8 **)(param_1 + 8));
      goto LAB_00f6db70;
    }
  }
  uVar1 = 0;
LAB_00f6db70:
                    /* try { // try from 00f6db70 to 00f6db77 has its CatchHandler @ 00f6dc00 */
  pvVar3 = operator_new(0x20);
                    /* try { // try from 00f6db7c to 00f6db83 has its CatchHandler @ 00f6dbec */
  FUN_00f6018c(pvVar3,uVar1 & 1);
  puVar6 = local_48;
  if (local_48 != local_40) {
    do {
                    /* try { // try from 00f6db94 to 00f6db9b has its CatchHandler @ 00f6dc04 */
      FUN_00f60418(pvVar3,*puVar6);
      puVar6 = puVar6 + 1;
    } while (puVar6 != local_40);
  }
  local_60 = &PTR_LAB_013ee810;
  if (local_58 != (void *)0x0) {
    free(local_58);
    local_58 = (void *)0x0;
  }
  if (local_48 != (undefined8 *)0x0) {
    local_40 = local_48;
    operator_delete(local_48);
  }
  return pvVar3;
}

