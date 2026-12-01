// rea decompile_all
// name: UrlCommand::Processor::triggerExternalProvisioning
// address: 0x8e4fe4
// body: available
// range: 0x8e4fe4-0x8e50f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* UrlCommand::Processor::triggerExternalProvisioning() */

void UrlCommand::Processor::triggerExternalProvisioning(void)

{
  int iVar1;
  undefined8 *puVar2;
  long *plVar3;
  undefined4 *puVar4;
  long lVar5;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined7 uStack_68;
  undefined1 local_61;
  undefined7 uStack_60;
  long *local_58;
  long *local_48;
  undefined1 auStack_40 [16];
  undefined4 *local_30;
  undefined4 local_28;
  
  puVar2 = (undefined8 *)FUN_009ccf00(*(undefined8 *)(DAT_014693a0 + 0x128));
  puVar4 = (undefined4 *)*puVar2;
  local_30 = &DAT_002bc31a;
  if (puVar4 != (undefined4 *)0x0) {
    local_30 = puVar4;
  }
  local_28 = puVar4[-1];
  FUN_0121c414(auStack_40,&local_30);
  lVar5 = *(long *)(DAT_014693a0 + 0x7e0);
  plVar3 = (long *)(lVar5 + 1000);
                    /* try { // try from 008e5040 to 008e504b has its CatchHandler @ 008e510c */
  iVar1 = FUN_00805740(plVar3,auStack_40);
                    /* try { // try from 008e5080 to 008e5083 has its CatchHandler @ 008e5108 */
  if ((((iVar1 != *(int *)(lVar5 + 0x3f0)) &&
       (plVar3 = *(long **)(*plVar3 + (long)iVar1 * 0x18 + 0x10), plVar3 != (long *)0x0)) &&
      (*(char *)(plVar3[0x61] + 0x6a4) != '\0')) &&
     (lVar5 = (**(code **)(*plVar3 + 0x158))(), lVar5 != 0)) {
    uStack_60 = 0;
    local_58 = (long *)0x0;
    uStack_78 = 0;
    local_80 = 0;
    uStack_68 = 0;
    local_61 = 0;
    uStack_70 = 0;
                    /* try { // try from 008e5098 to 008e50a3 has its CatchHandler @ 008e50f8 */
    FUN_00aaed24(&local_48,lVar5,&local_80);
    if (local_48 != (long *)0x0) {
      (**(code **)(*local_48 + 8))();
    }
    local_48 = (long *)0xffffffffffffffff;
    if (local_58 != (long *)0x0) {
                    /* try { // try from 008e50d0 to 008e50d7 has its CatchHandler @ 008e50f4 */
      (**(code **)(*local_58 + 0x18))(local_58,&local_80);
      local_58 = (long *)0x0;
    }
  }
  FUN_0121c4d4(auStack_40);
  return;
}

