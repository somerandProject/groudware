// rea decompile_all
// name: FUN_0095eaf4
// address: 0x95eaf4
// body: available
// range: 0x95eaf4-0x95ec63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0095ebe0) */
/* WARNING: Removing unreachable block (ram,0x0095ebf8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_0095eaf4(void)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  void *pvVar6;
  undefined1 auStack_40 [16];
  undefined4 *local_30;
  undefined4 local_28;
  
  if (((DAT_01459fc8 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_01459fc8), iVar1 != 0)) {
    DAT_01459fb8 = 0;
    _DAT_01459fc0 = 0;
    __cxa_atexit(thunk_FUN_00805638,&DAT_01459fb8,&PTR_LOOP_013a9710);
    __cxa_guard_release(&DAT_01459fc8);
  }
  if (DAT_01459fc0 == 0) {
    local_28 = 1;
    local_30 = (undefined4 *)&DAT_002aa829;
    FUN_0121c414(auStack_40,&local_30);
                    /* try { // try from 0095eb40 to 0095eb77 has its CatchHandler @ 0095ec98 */
    puVar2 = (undefined8 *)FUN_0121d138(auStack_40,0,2);
    local_30 = &DAT_002bc31a;
    if ((undefined4 *)*puVar2 != (undefined4 *)0x0) {
      local_30 = (undefined4 *)*puVar2;
    }
    local_28 = *(undefined4 *)(puVar2 + 1);
    uVar3 = FUN_0121b4a8(&local_30);
    local_30 = (undefined4 *)&DAT_002a1f58;
    local_28 = 1;
                    /* try { // try from 0095eb90 to 0095eb9f has its CatchHandler @ 0095ec64 */
    lVar4 = FUN_008ad5b4(&DAT_01459fb8,&local_30);
    lVar5 = *(long *)(lVar4 + 8);
    *(undefined8 *)(lVar4 + 8) = uVar3;
    if (*(int *)(lVar5 + -4) != 0) {
      pvVar6 = (void *)(lVar5 + -8);
      iVar1 = FUN_013a0a00(0xffffffff,pvVar6);
      if (iVar1 == 1) {
        operator_delete__(pvVar6);
      }
    }
    FUN_0121c4d4(auStack_40);
  }
  return &DAT_01459fb8;
}

