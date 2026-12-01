// rea decompile_all
// name: Softphone::IPC::MessageBuilderBase::getArrayFromMessage
// address: 0x8c2508
// body: available
// range: 0x8c2508-0x8c2613 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Softphone::IPC::MessageBuilderBase::getArrayFromMessage(ali::json::dict const&, ali::string
   const&, ali::json::array&) */

undefined8
Softphone::IPC::MessageBuilderBase::getArrayFromMessage
          (dict *param_1,string *param_2,array *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined8 uVar3;
  int local_58 [2];
  undefined8 local_50;
  int local_48;
  undefined8 local_40;
  int local_38;
  
  local_58[0] = 0;
                    /* try { // try from 008c252c to 008c25ef has its CatchHandler @ 008c2618 */
  iVar2 = FUN_008be8b4();
  if (iVar2 != *(int *)(param_1 + 8)) {
    iVar2 = FUN_008be8b4(param_1,param_2);
    puVar1 = &DAT_0148bbe8;
    if (iVar2 != *(int *)(param_1 + 8)) {
      puVar1 = (undefined4 *)(*(long *)param_1 + (long)iVar2 * 0x28 + 0x10);
    }
    FUN_01096b64(local_58,puVar1);
    if (local_58[0] == 2) {
      if (*(int *)(param_3 + 8) < local_48) {
        if (*(int *)(param_3 + 0xc) < local_48) {
          local_40 = local_50;
          local_38 = local_48;
          FUN_008c2c08(param_3,&local_40);
        }
        else {
          local_40 = local_50;
          local_38 = local_48;
          FUN_008c2b20(param_3,&local_40);
        }
      }
      else {
        local_40 = local_50;
        local_38 = local_48;
        FUN_008c2a30(param_3,&local_40);
      }
      uVar3 = 1;
      goto LAB_008c25f4;
    }
  }
  uVar3 = 0;
LAB_008c25f4:
                    /* try { // try from 008c25f4 to 008c25fb has its CatchHandler @ 008c2614 */
  FUN_01096c14(local_58);
  return uVar3;
}

