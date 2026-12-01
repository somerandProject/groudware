// rea decompile_all
// name: FUN_01308a4c
// address: 0x1308a4c
// body: available
// range: 0x1308a4c-0x1308bab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_01308a4c(long param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  long *plVar5;
  undefined8 *puVar6;
  long lVar7;
  long *plVar8;
  undefined8 local_58;
  long *local_50;
  int local_48;
  long local_40;
  long lStack_38;
  undefined8 local_30;
  undefined8 local_28;
  
  uVar1 = *(uint *)(param_1 + 0x24);
  if (*(uint *)(param_1 + 0x28) != uVar1) {
    uVar2 = *(uint *)(param_1 + 0x20);
    uVar4 = 0;
    if (uVar2 != 0) {
      uVar4 = uVar1 / uVar2;
    }
    iVar3 = uVar1 - uVar4 * uVar2;
    plVar5 = (long *)(*(long *)(param_1 + 0x30) + (long)iVar3 * 0x38 + 0x20);
    if (*plVar5 <= param_2) {
      puVar6 = (undefined8 *)(*(long *)(param_1 + 0x30) + (long)iVar3 * 0x38);
      local_58 = *puVar6;
      plVar8 = (long *)puVar6[1];
      *puVar6 = 0;
      puVar6[1] = 0;
      local_48 = *(int *)(puVar6 + 2);
      *(undefined4 *)(puVar6 + 2) = 0;
      lVar7 = puVar6[3];
      puVar6[3] = 0;
      lStack_38 = *plVar5;
      *plVar5 = 0;
      local_30 = puVar6[5];
      puVar6[5] = 0;
      local_28 = puVar6[6];
      puVar6[6] = 0;
      *(uint *)(param_1 + 0x24) = uVar1 + 1;
      if (plVar8 != (long *)0x0) {
        local_50 = plVar8;
        local_40 = lVar7;
        if (local_48 == 2) {
          lStack_38 = lVar7 + param_2;
                    /* try { // try from 01308b30 to 01308b6b has its CatchHandler @ 01308bb4 */
          FUN_01308f3c(param_1 + 0x20,&local_58);
          FUN_01308bd8((lVar7 + 999) / 1000);
          (**(code **)(*plVar8 + 0x10))(plVar8);
          plVar8 = local_50;
          if (local_50 == (long *)0x0) {
            return 1;
          }
        }
        else {
                    /* try { // try from 01308b80 to 01308b87 has its CatchHandler @ 01308bac */
          (**(code **)(*plVar8 + 0x10))(plVar8);
        }
        (**(code **)(*plVar8 + 8))(plVar8);
      }
      return 1;
    }
  }
  return 0;
}

