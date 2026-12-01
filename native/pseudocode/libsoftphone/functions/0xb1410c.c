// rea decompile_all
// name: FUN_00b1410c
// address: 0xb1410c
// body: available
// range: 0xb1410c-0xb1423b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b1410c(long param_1,undefined8 param_2,undefined8 param_3)

{
  void *pvVar1;
  ulong uVar2;
  undefined8 *puVar3;
  void *pvVar4;
  undefined **local_60;
  long lStack_58;
  undefined1 *local_50;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined3 uStack_3c;
  long *local_38;
  long *local_30;
  void *local_28;
  
  uVar2 = FUN_00b14a5c(param_1,param_3);
  if ((uVar2 & 1) == 0) {
    puVar3 = *(undefined8 **)(param_1 + 0x12c8);
    if (puVar3 != (undefined8 *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00b14228. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)*puVar3)(puVar3,0xffffffff00000002);
      return;
    }
  }
  else {
    FUN_00b18cac(&local_30,param_2);
    uStack_3c = 0;
    uStack_40 = 0;
    local_60 = &PTR_LAB_013d9738;
    local_50 = &LAB_00b12950;
    uStack_48 = 0;
                    /* try { // try from 00b14164 to 00b1417b has its CatchHandler @ 00b14240 */
    lStack_58 = param_1;
    local_38 = (long *)&local_60;
    FUN_00b11758(&local_28,param_1,&local_30,&local_60,1);
    pvVar1 = local_28;
    local_28 = (void *)0x0;
    pvVar4 = *(void **)(param_1 + 0x1220);
    *(void **)(param_1 + 0x1220) = pvVar1;
    if ((pvVar4 != pvVar1) && (pvVar4 != (void *)0x0)) {
      FUN_00b580fc(pvVar4);
      operator_delete(pvVar4);
      pvVar1 = local_28;
      if (local_28 != (void *)0x0) {
        FUN_00b580fc(local_28);
        operator_delete(pvVar1);
      }
    }
    local_28 = (void *)0xffffffffffffffff;
    if (local_38 != (long *)0x0) {
                    /* try { // try from 00b141d8 to 00b141df has its CatchHandler @ 00b1423c */
      (**(code **)(*local_38 + 0x18))(local_38,&local_60);
      local_38 = (long *)0x0;
    }
    if (local_30 != (long *)0x0) {
      (**(code **)(*local_30 + 8))();
    }
  }
  return;
}

