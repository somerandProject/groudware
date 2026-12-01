// rea decompile_all
// name: FUN_00ba3f78
// address: 0xba3f78
// body: available
// range: 0xba3f78-0xba431b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xba4318 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ba3f78(long param_1,long param_2)

{
  long *plVar1;
  undefined8 *puVar2;
  int iVar3;
  void *pvVar4;
  uint uVar5;
  long lVar6;
  char *pcVar7;
  ulong uVar8;
  undefined4 *puVar9;
  void *local_90;
  undefined8 local_88;
  void *local_80;
  undefined8 local_78;
  void *local_70;
  undefined8 local_68;
  undefined *local_60;
  undefined8 local_58;
  char *local_50;
  undefined8 uStack_48;
  
  plVar1 = (long *)(param_2 + 0x10);
  uStack_48 = 0x13;
  local_50 = "allowedExternalKeys";
  uVar5 = FUN_0122bc3c(plVar1,&local_50,0xffffffff);
  if (((int)uVar5 < 0) || (lVar6 = *(long *)(*plVar1 + (ulong)uVar5 * 8), lVar6 == 0)) {
    lVar6 = FUN_0122c33c();
  }
  pcVar7 = *(char **)(lVar6 + 8);
  local_50 = "";
  if (pcVar7 != (char *)0x0) {
    local_50 = pcVar7;
  }
  local_70 = (void *)0x0;
  local_68 = 0;
  local_60 = &DAT_0028a274;
  uStack_48 = CONCAT44(uStack_48._4_4_,*(undefined4 *)(pcVar7 + -4));
  local_58 = CONCAT44(local_58._4_4_,1);
                    /* try { // try from 00ba4004 to 00ba401b has its CatchHandler @ 00ba4324 */
  FUN_0121bea4(&local_70,&local_50,&local_60,0x7fffffff,1);
  FUN_006ab910(param_1 + 0x950,&local_70);
  if ((int)local_68 != 0) {
    iVar3 = (int)local_68 + -1;
    local_68 = CONCAT44(local_68._4_4_,iVar3);
    FUN_0121c4d4((void *)((long)local_70 + (long)iVar3 * 0x10));
    for (; iVar3 != 0; iVar3 = iVar3 + -1) {
      lVar6 = (long)(int)local_68;
      local_68._4_4_ = (int)((ulong)local_68 >> 0x20);
      local_68 = CONCAT44(local_68._4_4_,(int)(lVar6 + -1));
      FUN_0121c4d4((void *)((long)local_70 + (lVar6 + -1) * 0x10));
    }
  }
  if (local_68._4_4_ != 0) {
    memset(local_70,0,(long)local_68._4_4_ << 4);
  }
  if (local_70 != (void *)0x0) {
    operator_delete__(local_70);
  }
  uStack_48 = 0x18;
  local_50 = "allowedExternalFilePaths";
  uVar5 = FUN_0122bc3c(plVar1,&local_50,0xffffffff);
  if (((int)uVar5 < 0) || (lVar6 = *(long *)(*plVar1 + (ulong)uVar5 * 8), lVar6 == 0)) {
    lVar6 = FUN_0122c33c();
  }
  pcVar7 = *(char **)(lVar6 + 8);
  local_50 = "";
  if (pcVar7 != (char *)0x0) {
    local_50 = pcVar7;
  }
  local_90 = (void *)0x0;
  local_88 = 0;
  local_60 = &DAT_0028a274;
  local_58 = CONCAT44(local_58._4_4_,1);
                    /* try { // try from 00ba40e8 to 00ba40ff has its CatchHandler @ 00ba431c */
  uStack_48._0_4_ = *(undefined4 *)(pcVar7 + -4);
  FUN_0121bea4(&local_90,&local_50,&local_60,0x7fffffff,1);
  pvVar4 = local_90;
  uVar8 = local_88 & 0xffffffff;
  local_70 = (void *)0x0;
  local_68 = 0;
  if ((int)(uint)local_88 < 1) {
    if ((uint)local_88 == 0) goto LAB_00ba41dc;
  }
  else {
    if ((uint)local_88 >> 0x1b != 0) {
      uStack_48 = CONCAT44(uStack_48._4_4_,0x1c);
      local_50 = "Requested capacity too large";
                    /* try { // try from 00ba4304 to 00ba431b has its CatchHandler @ 00ba4330 */
                    /* WARNING: Subroutine does not return */
      FUN_0107f68c(&local_50,"/builds/master/acrobits/ali/src/ali_array.h",0x8e40000002b);
    }
                    /* try { // try from 00ba411c to 00ba4127 has its CatchHandler @ 00ba4330 */
    FUN_007470d0(&local_70,local_88 & 0xffffffff);
  }
  puVar9 = (undefined4 *)((long)pvVar4 + 8);
  do {
    uStack_48._0_4_ = *puVar9;
    local_58 = 0;
    local_50 = "";
    if (*(char **)(puVar9 + -2) != (char *)0x0) {
      local_50 = *(char **)(puVar9 + -2);
    }
                    /* try { // try from 00ba41a4 to 00ba41af has its CatchHandler @ 00ba433c */
    local_60 = (undefined *)((long)&local_58 + 4);
    FUN_0121d03c(&local_60,&local_50);
    if ((int)local_68 == local_68._4_4_) {
                    /* try { // try from 00ba41c0 to 00ba41cf has its CatchHandler @ 00ba4338 */
      FUN_006a80f4(&local_70,(long)(int)local_68,0,&local_60);
    }
    else {
      puVar2 = (undefined8 *)((long)local_70 + (long)(int)local_68 * 0x10);
      *(undefined4 *)(puVar2 + 1) = 0;
      *(undefined1 *)((long)puVar2 + 0xc) = 0;
      *puVar2 = (undefined1 *)((long)puVar2 + 0xc);
      FUN_0121c688(puVar2,&local_60);
      local_68 = CONCAT44(local_68._4_4_,(int)local_68 + 1);
    }
    FUN_0121c4d4(&local_60);
    uVar8 = uVar8 - 1;
    puVar9 = puVar9 + 4;
  } while (uVar8 != 0);
LAB_00ba41dc:
  local_80 = local_70;
  local_78 = local_68;
  FUN_006ab910(param_1 + 0x960,&local_80);
  if ((int)local_78 != 0) {
    iVar3 = (int)local_78 + -1;
    local_78 = CONCAT44(local_78._4_4_,iVar3);
    FUN_0121c4d4((void *)((long)local_80 + (long)iVar3 * 0x10));
    for (; iVar3 != 0; iVar3 = iVar3 + -1) {
      lVar6 = (long)(int)local_78;
      local_78._4_4_ = (int)((ulong)local_78 >> 0x20);
      local_78 = CONCAT44(local_78._4_4_,(int)(lVar6 + -1));
      FUN_0121c4d4((void *)((long)local_80 + (lVar6 + -1) * 0x10));
    }
  }
  if (local_78._4_4_ != 0) {
    memset(local_80,0,(long)local_78._4_4_ << 4);
  }
  if (local_80 != (void *)0x0) {
    operator_delete__(local_80);
  }
  local_80 = (void *)0xffffffffffffffff;
  local_78 = 0x3fffffff7fffffff;
  if ((uint)local_88 != 0) {
    iVar3 = (uint)local_88 + -1;
    local_88 = CONCAT44(local_88._4_4_,iVar3);
    FUN_0121c4d4((void *)((long)local_90 + (long)iVar3 * 0x10));
    for (; iVar3 != 0; iVar3 = iVar3 + -1) {
      lVar6 = (long)(int)(uint)local_88;
      local_88._4_4_ = (int)(local_88 >> 0x20);
      local_88 = CONCAT44(local_88._4_4_,(int)(lVar6 + -1));
      FUN_0121c4d4((void *)((long)local_90 + (lVar6 + -1) * 0x10));
    }
  }
  if (local_88._4_4_ != 0) {
    memset(local_90,0,(long)local_88._4_4_ << 4);
  }
  if (local_90 != (void *)0x0) {
    operator_delete__(local_90);
  }
  return;
}

