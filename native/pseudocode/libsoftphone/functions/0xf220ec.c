// rea decompile_all
// name: FUN_00f220ec
// address: 0xf220ec
// body: available
// range: 0xf220ec-0xf2220b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00f220ec(long *param_1,long param_2,long param_3)

{
  ios_base *this;
  long lVar1;
  uint uVar2;
  uint uVar3;
  long *plVar4;
  long lVar5;
  undefined8 uVar6;
  undefined1 local_60 [8];
  long *local_58;
  locale alStack_48 [8];
  
  local_60[0] = 0;
  lVar5 = *param_1;
  local_58 = param_1;
  if (*(int *)((long)param_1 + *(long *)(lVar5 + -0x18) + 0x20) == 0) {
    if (*(long *)((long)param_1 + *(long *)(lVar5 + -0x18) + 0x88) != 0) {
                    /* try { // try from 00f22134 to 00f22137 has its CatchHandler @ 00f22210 */
      FUN_00f22490();
      lVar5 = *param_1;
    }
    local_60[0] = 1;
    lVar5 = (long)param_1 + *(long *)(lVar5 + -0x18);
    uVar6 = *(undefined8 *)(lVar5 + 0x28);
    uVar2 = *(uint *)(lVar5 + 8);
    if (*(int *)(lVar5 + 0x90) == -1) {
                    /* try { // try from 00f22160 to 00f2216b has its CatchHandler @ 00f22228 */
      std::__ndk1::ios_base::getloc();
                    /* try { // try from 00f2216c to 00f2218b has its CatchHandler @ 00f22218 */
      plVar4 = (long *)std::__ndk1::locale::use_facet
                                 (alStack_48,(id *)&std::__ndk1::ctype<char>::id);
      uVar3 = (**(code **)(*plVar4 + 0x38))(plVar4,0x20);
      std::__ndk1::locale::~locale(alStack_48);
      *(uint *)(lVar5 + 0x90) = uVar3 & 0xff;
    }
    lVar1 = param_2 + param_3;
    if ((uVar2 & 0xb0) != 0x20) {
      lVar1 = param_2;
    }
                    /* try { // try from 00f221b4 to 00f221c3 has its CatchHandler @ 00f22228 */
    lVar5 = FUN_00f22268(uVar6,param_2,lVar1,param_2 + param_3,lVar5);
    if (lVar5 == 0) {
      this = (ios_base *)((long)param_1 + *(long *)(*param_1 + -0x18));
                    /* try { // try from 00f221e0 to 00f221e3 has its CatchHandler @ 00f2220c */
      std::__ndk1::ios_base::clear(this,*(uint *)(this + 0x20) | 5);
    }
  }
  FUN_00f223f0(local_60);
  return param_1;
}

