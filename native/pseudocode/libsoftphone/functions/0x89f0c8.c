// rea decompile_all
// name: cz::acrobits::softphone::message::MessageUtil::isGroupChatSupported
// address: 0x89f0c8
// body: available
// range: 0x89f0c8-0x89f1bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* cz::acrobits::softphone::message::MessageUtil::isGroupChatSupported() */

undefined8 cz::acrobits::softphone::message::MessageUtil::isGroupChatSupported(void)

{
  undefined8 *puVar1;
  long *plVar2;
  ulong uVar3;
  undefined4 *puVar4;
  undefined8 uVar5;
  long lVar6;
  undefined4 *local_50;
  undefined4 local_48;
  void *local_40;
  int local_38;
  int local_34;
  
  FUN_009ccf80(&local_40,*(undefined8 *)(DAT_014693a0 + 0x128));
  if (0 < local_38) {
    lVar6 = 0;
    do {
                    /* try { // try from 0089f130 to 0089f133 has its CatchHandler @ 0089f1bc */
      puVar1 = (undefined8 *)
               FUN_009cd8f8(*(undefined8 *)(DAT_014693a0 + 0x128),
                            *(undefined4 *)((long)local_40 + lVar6 * 4));
      puVar4 = (undefined4 *)*puVar1;
      local_50 = &DAT_002bc31a;
      if (puVar4 != (undefined4 *)0x0) {
        local_50 = puVar4;
      }
      local_48 = puVar4[-1];
                    /* try { // try from 0089f154 to 0089f16b has its CatchHandler @ 0089f1c0 */
      plVar2 = (long *)FUN_00addfa8(*(undefined8 *)(DAT_014693a0 + 0x7e0),&local_50);
      if ((plVar2 != (long *)0x0) && (uVar3 = (**(code **)(*plVar2 + 0x10))(), (uVar3 & 1) != 0)) {
        uVar5 = 1;
        goto LAB_0089f17c;
      }
      lVar6 = lVar6 + 1;
    } while (lVar6 < local_38);
  }
  uVar5 = 0;
LAB_0089f17c:
  local_38 = 0;
  if (local_34 != 0) {
    memset(local_40,0,(long)local_34 << 2);
  }
  if (local_40 != (void *)0x0) {
    operator_delete__(local_40);
  }
  return uVar5;
}

