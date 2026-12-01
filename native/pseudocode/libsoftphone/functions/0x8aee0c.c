// rea decompile_all
// name: FUN_008aee0c
// address: 0x8aee0c
// body: available
// range: 0x8aee0c-0x8aef43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_008aee0c(undefined8 *param_1,undefined8 param_2,long param_3)

{
  long *plVar1;
  undefined8 *__s;
  long *plVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  _func_decltype_nullptr *local_48;
  
  plVar4 = DAT_014693a0;
  *param_1 = &PTR_FUN_013c87e0;
  if (plVar4 == (long *)0x0) {
                    /* try { // try from 008aee50 to 008aee57 has its CatchHandler @ 008aef64 */
    __s = operator_new(0xa88);
    memset(__s,0,0xa88);
                    /* try { // try from 008aee68 to 008aee6f has its CatchHandler @ 008aef54 */
    FUN_00c69330(__s);
    *(undefined1 *)(__s + 0x147) = 0;
    __s[0x146] = 0x1518000000000;
    __s[0x145] = 0;
    __s[0x144] = 0;
    __s[0x143] = 0;
    local_48 = (_func_decltype_nullptr *)0x0;
    *__s = &PTR_LAB_013c8f20;
    __s[0x138] = &PTR_LAB_013c93b8;
                    /* try { // try from 008aeeb0 to 008aeeb7 has its CatchHandler @ 008aef44 */
    cz::acrobits::softphone::aliengroundwire::content::GroundwireContext::GroundwireContext
              ((GroundwireContext *)(__s + 0x148),&local_48);
    plVar4 = DAT_014693a0;
    plVar2 = *(long **)(param_3 + 0x28);
    plVar5 = (long *)DAT_014693a0[0x12];
    if (plVar5 != plVar2) {
      plVar1 = DAT_014693a0 + 0xd;
      if (plVar5 != (long *)0x0) {
                    /* try { // try from 008aeedc to 008aef2b has its CatchHandler @ 008aef64 */
        (**(code **)(*plVar5 + 0x18))(plVar5,plVar1);
        plVar4[0x12] = 0;
        plVar2 = *(long **)(param_3 + 0x28);
      }
      if (plVar2 != (long *)0x0) {
        lVar3 = (**(code **)(*plVar2 + 8))(plVar2,plVar1);
        plVar4[0x12] = lVar3;
      }
    }
    (**(code **)(*DAT_014693a0 + 0x10))(DAT_014693a0,param_2);
    plVar4 = DAT_014693a0;
  }
  (**(code **)(*plVar4 + 0x18))();
  return;
}

