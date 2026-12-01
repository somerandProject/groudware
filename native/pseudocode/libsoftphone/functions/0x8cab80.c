// rea decompile_all
// name: Softphone::SoftphoneGui::Context<Softphone::Gui::AndroidContext>::PrefKeys::~PrefKeys
// address: 0x8cab80
// body: available
// range: 0x8cab80-0x8cb0af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x8cb0ac to 0x8caa7c FUN_008caa7c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Softphone::SoftphoneGui::Context<Softphone::Gui::AndroidContext>::PrefKeys::~PrefKeys() */

void __thiscall
Softphone::SoftphoneGui::Context<Softphone::Gui::AndroidContext>::PrefKeys::~PrefKeys
          (PrefKeys *this)

{
  *(undefined ***)this = &PTR__PrefKeys_013c9c90;
  *(undefined ***)(this + 0x7f78) = &PTR_FUN_013ca648;
  FUN_0121c4d4(this + 0x7fa0);
  FUN_0121c4d4(this + 0x7f90);
  FUN_0121c4d4(this + 0x7f80);
  *(undefined ***)(this + 0x7f30) = &PTR_FUN_013ca648;
  FUN_0121c4d4(this + 0x7f58);
  FUN_0121c4d4(this + 0x7f48);
  FUN_0121c4d4(this + 0x7f38);
  *(undefined ***)(this + 0x7ee8) = &PTR_FUN_013ca648;
  FUN_0121c4d4(this + 0x7f10);
  FUN_0121c4d4(this + 0x7f00);
  FUN_0121c4d4(this + 0x7ef0);
  *(undefined ***)(this + 0x7ea0) = &PTR_FUN_013ca648;
  FUN_0121c4d4(this + 0x7ec8);
  FUN_0121c4d4(this + 0x7eb8);
  FUN_0121c4d4(this + 0x7ea8);
  *(undefined ***)(this + 0x7e50) = &PTR_FUN_013ca698;
  if (*(long **)(this + 0x7e98) != (long *)0x0) {
    (**(code **)(**(long **)(this + 0x7e98) + 8))();
  }
  *(undefined ***)(this + 0x7e50) = &PTR_FUN_013ca648;
  *(undefined8 *)(this + 0x7e98) = 0xffffffffffffffff;
  FUN_0121c4d4(this + 0x7e78);
  FUN_0121c4d4(this + 0x7e68);
  FUN_0121c4d4(this + 0x7e58);
  *(undefined ***)(this + 0x7e00) = &PTR_FUN_013ca698;
  if (*(long **)(this + 0x7e48) != (long *)0x0) {
    (**(code **)(**(long **)(this + 0x7e48) + 8))();
  }
  *(undefined8 *)(this + 0x7e48) = 0xffffffffffffffff;
  *(undefined ***)(this + 0x7e00) = &PTR_FUN_013ca648;
  FUN_0121c4d4(this + 0x7e28);
  FUN_0121c4d4(this + 0x7e18);
  FUN_0121c4d4(this + 0x7e08);
  *(undefined ***)(this + 0x7db8) = &PTR_FUN_013ca648;
  FUN_0121c4d4(this + 0x7de0);
  FUN_0121c4d4(this + 0x7dd0);
  FUN_0121c4d4(this + 0x7dc0);
  *(undefined ***)(this + 0x7d68) = &PTR_FUN_013ca738;
  if (*(long **)(this + 0x7db0) != (long *)0x0) {
    (**(code **)(**(long **)(this + 0x7db0) + 8))();
  }
  *(undefined ***)(this + 0x7d68) = &PTR_FUN_013ca648;
  *(undefined8 *)(this + 0x7db0) = 0xffffffffffffffff;
  FUN_0121c4d4(this + 0x7d90);
  FUN_0121c4d4(this + 0x7d80);
  FUN_0121c4d4(this + 0x7d70);
  *(undefined ***)(this + 0x7d18) = &PTR_FUN_013ca738;
  if (*(long **)(this + 0x7d60) != (long *)0x0) {
    (**(code **)(**(long **)(this + 0x7d60) + 8))();
  }
  *(undefined8 *)(this + 0x7d60) = 0xffffffffffffffff;
  *(undefined ***)(this + 0x7d18) = &PTR_FUN_013ca648;
  FUN_0121c4d4(this + 0x7d40);
  FUN_0121c4d4(this + 0x7d30);
  FUN_0121c4d4(this + 0x7d20);
  *(undefined ***)(this + 0x7cc8) = &PTR_FUN_013ca738;
  if (*(long **)(this + 0x7d10) != (long *)0x0) {
    (**(code **)(**(long **)(this + 0x7d10) + 8))();
  }
  *(undefined ***)(this + 0x7cc8) = &PTR_FUN_013ca648;
  *(undefined8 *)(this + 0x7d10) = 0xffffffffffffffff;
  FUN_0121c4d4(this + 0x7cf0);
  FUN_0121c4d4(this + 0x7ce0);
  FUN_0121c4d4(this + 0x7cd0);
  *(undefined ***)(this + 0x7c78) = &PTR_FUN_013ca738;
  if (*(long **)(this + 0x7cc0) != (long *)0x0) {
    (**(code **)(**(long **)(this + 0x7cc0) + 8))();
  }
  *(undefined8 *)(this + 0x7cc0) = 0xffffffffffffffff;
  *(undefined ***)(this + 0x7c78) = &PTR_FUN_013ca648;
  FUN_0121c4d4(this + 0x7ca0);
  FUN_0121c4d4(this + 0x7c90);
  FUN_0121c4d4(this + 0x7c80);
  *(undefined ***)(this + 0x7c28) = &PTR_FUN_013ca738;
  if (*(long **)(this + 0x7c70) != (long *)0x0) {
    (**(code **)(**(long **)(this + 0x7c70) + 8))();
  }
  *(undefined ***)(this + 0x7c28) = &PTR_FUN_013ca648;
  *(undefined8 *)(this + 0x7c70) = 0xffffffffffffffff;
  FUN_0121c4d4(this + 0x7c50);
  FUN_0121c4d4(this + 0x7c40);
  FUN_0121c4d4(this + 0x7c30);
  *(undefined ***)(this + 0x7bd8) = &PTR_FUN_013ca738;
  if (*(long **)(this + 0x7c20) != (long *)0x0) {
    (**(code **)(**(long **)(this + 0x7c20) + 8))();
  }
  *(undefined8 *)(this + 0x7c20) = 0xffffffffffffffff;
  *(undefined ***)(this + 0x7bd8) = &PTR_FUN_013ca648;
  FUN_0121c4d4(this + 0x7c00);
  FUN_0121c4d4(this + 0x7bf0);
  FUN_0121c4d4(this + 0x7be0);
  *(undefined ***)(this + 0x7b88) = &PTR_FUN_013ca738;
  if (*(long **)(this + 0x7bd0) != (long *)0x0) {
    (**(code **)(**(long **)(this + 0x7bd0) + 8))();
  }
  *(undefined ***)(this + 0x7b88) = &PTR_FUN_013ca648;
  *(undefined8 *)(this + 0x7bd0) = 0xffffffffffffffff;
  FUN_0121c4d4(this + 0x7bb0);
  FUN_0121c4d4(this + 0x7ba0);
  FUN_0121c4d4(this + 0x7b90);
  *(undefined ***)(this + 0x7b38) = &PTR_FUN_013ca738;
  if (*(long **)(this + 0x7b80) != (long *)0x0) {
    (**(code **)(**(long **)(this + 0x7b80) + 8))();
  }
  *(undefined8 *)(this + 0x7b80) = 0xffffffffffffffff;
  *(undefined ***)(this + 0x7b38) = &PTR_FUN_013ca648;
  FUN_0121c4d4(this + 0x7b60);
  FUN_0121c4d4(this + 0x7b50);
  FUN_0121c4d4(this + 0x7b40);
  *(undefined ***)(this + 0x7ae8) = &PTR_FUN_013ca738;
  if (*(long **)(this + 0x7b30) != (long *)0x0) {
    (**(code **)(**(long **)(this + 0x7b30) + 8))();
  }
  *(undefined ***)(this + 0x7ae8) = &PTR_FUN_013ca648;
  *(undefined8 *)(this + 0x7b30) = 0xffffffffffffffff;
  FUN_0121c4d4(this + 0x7b10);
  FUN_0121c4d4(this + 0x7b00);
  FUN_0121c4d4(this + 0x7af0);
  *(undefined ***)(this + 0x7a98) = &PTR_FUN_013ca738;
  if (*(long **)(this + 0x7ae0) != (long *)0x0) {
    (**(code **)(**(long **)(this + 0x7ae0) + 8))();
  }
  *(undefined8 *)(this + 0x7ae0) = 0xffffffffffffffff;
  *(undefined ***)(this + 0x7a98) = &PTR_FUN_013ca648;
  FUN_0121c4d4(this + 0x7ac0);
  FUN_0121c4d4(this + 0x7ab0);
  FUN_0121c4d4(this + 0x7aa0);
  *(undefined ***)(this + 0x7a48) = &PTR_FUN_013ca738;
  if (*(long **)(this + 0x7a90) != (long *)0x0) {
    (**(code **)(**(long **)(this + 0x7a90) + 8))();
  }
  *(undefined ***)(this + 0x7a48) = &PTR_FUN_013ca648;
  *(undefined8 *)(this + 0x7a90) = 0xffffffffffffffff;
  FUN_0121c4d4(this + 0x7a70);
  FUN_0121c4d4(this + 0x7a60);
  FUN_0121c4d4(this + 0x7a50);
  *(undefined ***)(this + 0x79f8) = &PTR_FUN_013ca738;
  if (*(long **)(this + 0x7a40) != (long *)0x0) {
    (**(code **)(**(long **)(this + 0x7a40) + 8))();
  }
  *(undefined8 *)(this + 0x7a40) = 0xffffffffffffffff;
  *(undefined ***)(this + 0x79f8) = &PTR_FUN_013ca648;
  FUN_0121c4d4(this + 0x7a20);
  FUN_0121c4d4(this + 0x7a10);
  FUN_0121c4d4(this + 0x7a00);
  FUN_008caa7c(this);
  return;
}

