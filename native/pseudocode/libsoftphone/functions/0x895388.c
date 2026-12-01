// rea decompile_all
// name: cz::acrobits::softphone::quickdial::QuickDialItem::QuickDialItem
// address: 0x895388
// body: available
// range: 0x895388-0x8954bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* cz::acrobits::softphone::quickdial::QuickDialItem::QuickDialItem(ali::auto_ptr<Softphone::QuickDial::Item>)
    */

void __thiscall
cz::acrobits::softphone::quickdial::QuickDialItem::QuickDialItem(QuickDialItem *this,long *param_2)

{
  undefined ***pppuVar1;
  long lVar2;
  undefined **local_60;
  undefined8 uStack_58;
  undefined8 *local_50;
  undefined8 *local_48;
  undefined **local_40;
  long local_38;
  
  pppuVar1 = &local_60;
  if (*param_2 == 0) {
    local_60 = &PTR_FUN_013a97c0;
    uStack_58 = 0;
    local_40 = &PTR_FUN_013a97c0;
    local_38 = 0;
    *(undefined8 **)(this + 0x28) = &DAT_013a97e0;
    *(undefined8 **)(this + 0x30) = &theClass;
    *(undefined ***)(this + 0x38) = &PTR_FUN_013a97c0;
    *(undefined8 *)(this + 0x40) = 0;
    local_50 = &DAT_013a97e0;
    local_48 = &theClass;
    FUN_0126cb58(&local_40);
  }
  else {
    FUN_006522f0(&local_50,&DAT_01456f88);
    *(long *)(this + 0x40) = local_38;
    *(undefined8 **)(this + 0x28) = &DAT_013a97e0;
    *(undefined8 **)(this + 0x30) = local_48;
    if (local_38 != 0) {
      *(int *)(local_38 + 4) = *(int *)(local_38 + 4) + 1;
    }
    pppuVar1 = &local_40;
    local_50 = &DAT_013a97e0;
    *(undefined ***)(this + 0x38) = &PTR_FUN_013a97c0;
  }
  FUN_0126cb58(pppuVar1);
  local_50 = (undefined8 *)0x0;
                    /* try { // try from 00895454 to 0089546b has its CatchHandler @ 008954d0 */
  FUN_00727ea0(this,&PTR_PTR_013c7270,&local_50);
  *(undefined ***)this = &PTR_LAB_013c7230;
  *(undefined ***)(this + 0x28) = &PTR_LAB_013c7258;
  lVar2 = *param_2;
  if (lVar2 != 0) {
    *param_2 = 0;
                    /* try { // try from 00895494 to 008954a3 has its CatchHandler @ 008954c0 */
    FUN_012a1420(this,lVar2,&LAB_008986e8);
  }
  return;
}

