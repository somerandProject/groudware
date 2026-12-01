// rea decompile_all
// name: cz::acrobits::softphone::contact::NativeContactsCallback::NativeContactsCallback
// address: 0x873e8c
// body: available
// range: 0x873e8c-0x873f97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* cz::acrobits::softphone::contact::NativeContactsCallback::NativeContactsCallback(ali::callback<void
   (ali::array<Softphone::EventHistory::StreamParty, 0> const&)> const&) */

void __thiscall
cz::acrobits::softphone::contact::NativeContactsCallback::NativeContactsCallback
          (NativeContactsCallback *this,callback *param_1)

{
  undefined8 *puVar1;
  long *plVar2;
  undefined8 uVar3;
  undefined8 *local_50;
  undefined8 local_48;
  undefined1 auStack_40 [8];
  long local_38;
  
  FUN_006522f0(&local_50,&DAT_01454a20);
  *(long *)(this + 0x40) = local_38;
  *(undefined8 **)(this + 0x28) = &DAT_013a97e0;
  *(undefined8 *)(this + 0x30) = local_48;
  if (local_38 != 0) {
    *(int *)(local_38 + 4) = *(int *)(local_38 + 4) + 1;
  }
  local_50 = &DAT_013a97e0;
  *(undefined ***)(this + 0x38) = &PTR_FUN_013a97c0;
  FUN_0126cb58(auStack_40);
                    /* try { // try from 00873f04 to 00873f1b has its CatchHandler @ 00873fe0 */
  FUN_012a0ee8(this,&PTR_PTR_013c55d8,0);
  *(undefined ***)this = &PTR_LAB_013c5598;
  *(undefined ***)(this + 0x28) = &PTR_LAB_013c55c0;
                    /* try { // try from 00873f34 to 00873f3b has its CatchHandler @ 00873fdc */
  puVar1 = operator_new(0x30);
  *(undefined8 *)((long)puVar1 + 0x1f) = 0;
  plVar2 = *(long **)(param_1 + 0x28);
  puVar1[5] = 0;
  puVar1[1] = 0;
  *puVar1 = 0;
  puVar1[3] = 0;
  puVar1[2] = 0;
  if (plVar2 != (long *)0x0) {
                    /* try { // try from 00873f60 to 00873f67 has its CatchHandler @ 00873f98 */
    uVar3 = (**(code **)(*plVar2 + 8))(plVar2,puVar1);
    puVar1[5] = uVar3;
  }
                    /* try { // try from 00873f70 to 00873f83 has its CatchHandler @ 00873fcc */
  FUN_012a1420(this,puVar1,&LAB_00874fc4);
  return;
}

