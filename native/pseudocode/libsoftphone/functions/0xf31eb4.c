// rea decompile_all
// name: FUN_00f31eb4
// address: 0xf31eb4
// body: available
// range: 0xf31eb4-0xf320c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf320c4 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f31eb4(long param_1,long param_2)

{
  void *pvVar1;
  ulong uVar2;
  undefined8 uVar3;
  long extraout_x1;
  ulong local_198 [2];
  void *local_188;
  undefined **local_180;
  undefined8 uStack_178;
  undefined **local_170;
  undefined **ppuStack_168;
  locale alStack_160 [8];
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  ulong local_128;
  undefined8 uStack_120;
  void *local_118;
  undefined8 uStack_110;
  undefined4 local_108;
  undefined **local_100 [17];
  undefined8 local_78;
  undefined4 local_70;
  
  local_100[0] = &PTR_LAB_013eb578;
  local_170 = &PTR_LAB_013eb500;
  uStack_178 = 0;
  local_180 = &PTR_LAB_013eb550;
                    /* try { // try from 00f31f18 to 00f31f1f has its CatchHandler @ 00f320e4 */
  std::__ndk1::ios_base::init((ios_base *)local_100,&ppuStack_168);
  local_70 = 0xffffffff;
  local_180 = &PTR_LAB_013eb4d8;
  local_78 = 0;
  local_100[0] = &PTR_LAB_013eb528;
  ppuStack_168 = &PTR_LAB_013eb618;
  local_170 = &PTR_LAB_013eb500;
  std::__ndk1::locale::locale(alStack_160);
  uStack_130 = 0;
  local_138 = 0;
  uStack_140 = 0;
  local_148 = 0;
  uStack_150 = 0;
  local_158 = 0;
  local_108 = 0x18;
  uStack_120 = 0;
  local_128 = 0;
  uStack_110 = 0;
  local_118 = (void *)0x0;
  local_198[1] = 0;
  local_188 = (void *)0x0;
  local_198[0] = 0;
  ppuStack_168 = &PTR_LAB_013eb598;
                    /* try { // try from 00f31fa0 to 00f31fc3 has its CatchHandler @ 00f320ec */
  uVar2 = FUN_00f7d9c4(*(undefined8 *)(param_1 + 8),*(undefined8 *)(param_1 + 0x10),&local_170,
                       local_198,0xffffffff);
  if ((uVar2 & 1) == 0) {
    uVar3 = __cxa_allocate_exception(0x18);
    pvVar1 = (void *)((ulong)local_198 | 1);
    if ((local_198[0] & 1) != 0) {
      pvVar1 = local_188;
    }
                    /* try { // try from 00f320a4 to 00f320af has its CatchHandler @ 00f320c8 */
    FUN_00f1a31c(uVar3,1,pvVar1,0);
                    /* try { // try from 00f320b0 to 00f320c7 has its CatchHandler @ 00f320ec */
                    /* WARNING: Subroutine does not return */
    __cxa_throw(uVar3,&PTR_PTR_013deb18,FUN_00f1a418);
  }
  FUN_00f2fd8c(&local_180,0,2);
                    /* try { // try from 00f31fc4 to 00f31fcb has its CatchHandler @ 00f320e0 */
  FUN_00f2fea8(&local_180);
                    /* try { // try from 00f31fd0 to 00f31fff has its CatchHandler @ 00f320f0 */
  FUN_00f2fd8c(&local_180,0,0);
  FUN_00f2ffb8(param_2,extraout_x1 + 1,0);
  FUN_00f3008c(&local_180,*(undefined8 *)(param_2 + 8),extraout_x1);
  *(undefined1 *)(*(long *)(param_2 + 8) + extraout_x1) = 0;
  if ((local_198[0] & 1) != 0) {
    operator_delete(local_188);
  }
  local_170 = &PTR_LAB_013eb500;
  local_180 = &PTR_LAB_013eb4d8;
  local_100[0] = &PTR_LAB_013eb528;
  ppuStack_168 = &PTR_LAB_013eb598;
  if ((local_128 & 1) != 0) {
    operator_delete(local_118);
  }
  ppuStack_168 = &PTR_LAB_013eb618;
  std::__ndk1::locale::~locale(alStack_160);
  std::__ndk1::ios_base::~ios_base((ios_base *)local_100);
  return;
}

