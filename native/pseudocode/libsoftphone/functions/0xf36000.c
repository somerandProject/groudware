// rea decompile_all
// name: FUN_00f36000
// address: 0xf36000
// body: available
// range: 0xf36000-0xf3615f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00f36000(long *param_1,uint param_2)

{
  ios_base *this;
  ulong uVar1;
  uint uVar2;
  uint uVar3;
  long *plVar4;
  long *plVar5;
  long lVar6;
  undefined8 uVar7;
  undefined1 local_60 [8];
  long *local_58;
  locale alStack_48 [8];
  
  local_60[0] = 0;
  lVar6 = *param_1;
  local_58 = param_1;
  if (*(int *)((long)param_1 + *(long *)(lVar6 + -0x18) + 0x20) == 0) {
    if (*(long *)((long)param_1 + *(long *)(lVar6 + -0x18) + 0x88) != 0) {
                    /* try { // try from 00f36044 to 00f36047 has its CatchHandler @ 00f36164 */
      FUN_00f22490();
      lVar6 = *param_1;
    }
    local_60[0] = 1;
    uVar2 = *(uint *)((long)param_1 + *(long *)(lVar6 + -0x18) + 8);
                    /* try { // try from 00f36060 to 00f36067 has its CatchHandler @ 00f36180 */
    std::__ndk1::ios_base::getloc();
                    /* try { // try from 00f36068 to 00f36077 has its CatchHandler @ 00f36170 */
    plVar4 = (long *)std::__ndk1::locale::use_facet
                               (alStack_48,
                                (id *)&std::__ndk1::
                                       num_put<char,std::__ndk1::ostreambuf_iterator<char,std::__ndk1::char_traits<char>>>
                                       ::id);
    std::__ndk1::locale::~locale(alStack_48);
    lVar6 = (long)param_1 + *(long *)(*param_1 + -0x18);
    uVar3 = *(uint *)(lVar6 + 0x90);
    uVar7 = *(undefined8 *)(lVar6 + 0x28);
    if (uVar3 == 0xffffffff) {
                    /* try { // try from 00f360a0 to 00f360ab has its CatchHandler @ 00f36184 */
      std::__ndk1::ios_base::getloc();
                    /* try { // try from 00f360ac to 00f360cb has its CatchHandler @ 00f3616c */
      plVar5 = (long *)std::__ndk1::locale::use_facet
                                 (alStack_48,(id *)&std::__ndk1::ctype<char>::id);
      uVar3 = (**(code **)(*plVar5 + 0x38))(plVar5,0x20);
      std::__ndk1::locale::~locale(alStack_48);
      uVar3 = uVar3 & 0xff;
      *(uint *)(lVar6 + 0x90) = uVar3;
    }
    uVar2 = uVar2 & 0x4a;
    uVar1 = (ulong)param_2;
    if (uVar2 != 8 && uVar2 != 0x40) {
      uVar1 = (long)(int)param_2;
    }
                    /* try { // try from 00f36108 to 00f36117 has its CatchHandler @ 00f36184 */
    lVar6 = (**(code **)(*plVar4 + 0x20))(plVar4,uVar7,lVar6,uVar3,uVar1);
    if (lVar6 == 0) {
      this = (ios_base *)((long)param_1 + *(long *)(*param_1 + -0x18));
                    /* try { // try from 00f36134 to 00f36137 has its CatchHandler @ 00f36160 */
      std::__ndk1::ios_base::clear(this,*(uint *)(this + 0x20) | 5);
    }
  }
  FUN_00f223f0(local_60);
  return param_1;
}

