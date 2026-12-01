// rea decompile_all
// name: Softphone::IPC::Manager::~Manager
// address: 0x8b3b10
// body: available
// range: 0x8b3b10-0x8b3c1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Softphone::IPC::Manager::~Manager() */

void __thiscall Softphone::IPC::Manager::~Manager(Manager *this)

{
  int iVar1;
  long lVar2;
  long *plVar3;
  Manager *local_18;
  
  lVar2 = *(long *)(DAT_014693a0 + 0x798);
  *(undefined ***)this = &PTR__Manager_013c9460;
  *(undefined ***)(this + 8) = &PTR__Manager_013c9488;
  if (lVar2 != 0) {
                    /* try { // try from 008b3b5c to 008b3b63 has its CatchHandler @ 008b3c20 */
    local_18 = this;
    FUN_007eed4c(lVar2 + 0x38,&local_18);
  }
  FUN_008bd87c(this + 0x1d0);
  if (*(long **)(this + 0x1c8) != (long *)0x0) {
    (**(code **)(**(long **)(this + 0x1c8) + 8))();
  }
  plVar3 = *(long **)(this + 0x1c0);
  *(undefined8 *)(this + 0x1c8) = 0xffffffffffffffff;
  if ((plVar3 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar3 + 1), iVar1 == 1)) {
                    /* try { // try from 008b3bac to 008b3bb3 has its CatchHandler @ 008b3c1c */
    (**(code **)(*plVar3 + 0x10))(plVar3);
    iVar1 = FUN_013a0a00(0xffffffff,(long)plVar3 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*plVar3 + 8))(plVar3);
    }
  }
  FUN_00885fac(this + 0x30);
  FUN_008bbc74(this + 0x20);
  *(undefined ***)(this + 8) = &PTR_FUN_013c94a8;
                    /* try { // try from 008b3bfc to 008b3c03 has its CatchHandler @ 008b3c5c */
  FUN_008bbd24(this + 0x10);
  FUN_008bbe58(this + 0x10);
  return;
}

