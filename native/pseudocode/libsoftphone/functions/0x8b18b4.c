// rea decompile_all
// name: Softphone::Contacts::ContactPicker::Config::allowedContactSourcesArray
// address: 0x8b18b4
// body: available
// range: 0x8b18b4-0x8b1af7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x8b1984 to 0x6abc64 FUN_006abc64 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x8b1af4 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Softphone::Contacts::ContactPicker::Config::allowedContactSourcesArray() const */

void Softphone::Contacts::ContactPicker::Config::allowedContactSourcesArray(void)

{
  uint uVar1;
  int iVar2;
  long in_x0;
  long *plVar3;
  long lVar4;
  long *in_x8;
  void *pvVar5;
  ulong uVar6;
  long local_a0;
  undefined8 local_98;
  undefined *local_90;
  undefined4 local_88;
  undefined4 *local_80;
  int local_78;
  void *local_70;
  undefined8 local_68;
  char *local_60;
  undefined4 local_58;
  char *local_50;
  undefined4 local_48;
  
  local_78 = *(int *)(in_x0 + 0x28);
  if (local_78 == 0) {
    plVar3 = (long *)FUN_00bb8914();
    (**(code **)(*plVar3 + 0xa8))();
    FUN_006abc64();
    return;
  }
  local_80 = &DAT_002bc31a;
  if (*(undefined4 **)(in_x0 + 0x20) != (undefined4 *)0x0) {
    local_80 = *(undefined4 **)(in_x0 + 0x20);
  }
  local_70 = (void *)0x0;
  local_68 = 0;
  local_90 = &DAT_0028a274;
  local_88 = 1;
                    /* try { // try from 008b190c to 008b1923 has its CatchHandler @ 008b1afc */
  FUN_0121bea4(&local_70,&local_80,&local_90,0x7fffffff,1);
  pvVar5 = local_70;
  uVar6 = local_68 & 0xffffffff;
  local_a0 = 0;
  local_98 = 0;
  uVar1 = (uint)local_68;
  if ((int)(uint)local_68 < 0) {
    uVar1 = (uint)local_68 + 1;
  }
  if ((int)(uint)local_68 < 2) {
    if ((uint)local_68 == 0) goto LAB_008b1a48;
  }
  else {
    if ((uint)local_68 >> 0x1c != 0) {
      local_48 = 0x1c;
      local_50 = "Requested capacity too large";
                    /* try { // try from 008b1ae0 to 008b1af7 has its CatchHandler @ 008b1af8 */
                    /* WARNING: Subroutine does not return */
      FUN_0107f68c(&local_50,"/builds/master/acrobits/ali/src/ali_array.h",0x8e40000002b);
    }
                    /* try { // try from 008b194c to 008b1953 has its CatchHandler @ 008b1af8 */
    FUN_007470d0(&local_a0,(int)uVar1 >> 1);
  }
  do {
    FUN_0121c350(&local_60,pvVar5,0,0x7fffffff);
                    /* try { // try from 008b19cc to 008b19f7 has its CatchHandler @ 008b1b0c */
    plVar3 = (long *)FUN_00bb8914();
    local_50 = "";
    if (local_60 != (char *)0x0) {
      local_50 = local_60;
    }
    local_48 = local_58;
    lVar4 = (**(code **)(*plVar3 + 0xb8))(plVar3,&local_50);
    FUN_0121c4d4(&local_60);
    if (lVar4 != 0) {
      if ((int)local_98 == local_98._4_4_) {
                    /* try { // try from 008b1998 to 008b19cb has its CatchHandler @ 008b1b04 */
        FUN_008b2610(&local_a0,(long)(int)local_98,0,pvVar5,1);
      }
      else {
                    /* try { // try from 008b1a20 to 008b1a2f has its CatchHandler @ 008b1b04 */
        FUN_0121c350(local_a0 + (long)(int)local_98 * 0x10,pvVar5,0,0x7fffffff);
        local_98 = CONCAT44(local_98._4_4_,(int)local_98 + 1);
      }
    }
    uVar6 = uVar6 - 1;
    pvVar5 = (void *)((long)pvVar5 + 0x10);
  } while (uVar6 != 0);
LAB_008b1a48:
  *in_x8 = local_a0;
  in_x8[1] = local_98;
  if ((uint)local_68 != 0) {
    iVar2 = (uint)local_68 + -1;
    local_68 = CONCAT44(local_68._4_4_,iVar2);
    FUN_0121c4d4((void *)((long)local_70 + (long)iVar2 * 0x10));
    for (; iVar2 != 0; iVar2 = iVar2 + -1) {
      lVar4 = (long)(int)(uint)local_68;
      local_68._4_4_ = (int)(local_68 >> 0x20);
      local_68 = CONCAT44(local_68._4_4_,(int)(lVar4 + -1));
      FUN_0121c4d4((void *)((long)local_70 + (lVar4 + -1) * 0x10));
    }
  }
  if (local_68._4_4_ != 0) {
    memset(local_70,0,(long)local_68._4_4_ << 4);
  }
  if (local_70 != (void *)0x0) {
    operator_delete__(local_70);
  }
  return;
}

