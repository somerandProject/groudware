// rea decompile_all
// name: FUN_00f4feb0
// address: 0xf4feb0
// body: available
// range: 0xf4feb0-0xf4ffeb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00f4feb0(long *param_1,undefined8 param_2)

{
  ios_base *this;
  uint uVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  undefined8 uVar5;
  undefined1 local_58 [8];
  long *local_50;
  locale alStack_48 [8];
  
  local_58[0] = 0;
  local_50 = param_1;
  if (*(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x20) == 0) {
    if (*(long *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x88) != 0) {
                    /* try { // try from 00f4fef4 to 00f4fef7 has its CatchHandler @ 00f4fff0 */
      FUN_00f22490();
    }
    local_58[0] = 1;
                    /* try { // try from 00f4ff0c to 00f4ff13 has its CatchHandler @ 00f5000c */
    std::__ndk1::ios_base::getloc();
                    /* try { // try from 00f4ff14 to 00f4ff23 has its CatchHandler @ 00f4fffc */
    plVar2 = (long *)std::__ndk1::locale::use_facet
                               (alStack_48,
                                (id *)&std::__ndk1::
                                       num_put<char,std::__ndk1::ostreambuf_iterator<char,std::__ndk1::char_traits<char>>>
                                       ::id);
    std::__ndk1::locale::~locale(alStack_48);
    lVar4 = (long)param_1 + *(long *)(*param_1 + -0x18);
    uVar1 = *(uint *)(lVar4 + 0x90);
    uVar5 = *(undefined8 *)(lVar4 + 0x28);
    if (uVar1 == 0xffffffff) {
                    /* try { // try from 00f4ff4c to 00f4ff57 has its CatchHandler @ 00f50010 */
      std::__ndk1::ios_base::getloc();
                    /* try { // try from 00f4ff58 to 00f4ff77 has its CatchHandler @ 00f4fff8 */
      plVar3 = (long *)std::__ndk1::locale::use_facet
                                 (alStack_48,(id *)&std::__ndk1::ctype<char>::id);
      uVar1 = (**(code **)(*plVar3 + 0x38))(plVar3,0x20);
      std::__ndk1::locale::~locale(alStack_48);
      uVar1 = uVar1 & 0xff;
      *(uint *)(lVar4 + 0x90) = uVar1;
    }
                    /* try { // try from 00f4ff94 to 00f4ffa7 has its CatchHandler @ 00f50010 */
    lVar4 = (**(code **)(*plVar2 + 0x20))(plVar2,uVar5,lVar4,uVar1,param_2);
    if (lVar4 == 0) {
      this = (ios_base *)((long)param_1 + *(long *)(*param_1 + -0x18));
                    /* try { // try from 00f4ffc4 to 00f4ffc7 has its CatchHandler @ 00f4ffec */
      std::__ndk1::ios_base::clear(this,*(uint *)(this + 0x20) | 5);
    }
  }
  FUN_00f223f0(local_58);
  return param_1;
}

