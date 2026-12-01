// rea decompile_all
// name: FUN_011c56cc
// address: 0x11c56cc
// body: available
// range: 0x11c56cc-0x11c5983 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x11c5980 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_011c56cc(long param_1,int *param_2)

{
  undefined8 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  size_t __n;
  long lVar8;
  long lVar9;
  ulong uVar10;
  undefined8 local_c8;
  int local_c0;
  undefined1 local_bc;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined4 local_a0;
  undefined8 local_98;
  undefined4 local_90;
  undefined2 local_88 [4];
  void *local_80;
  undefined8 uStack_78;
  void *local_70;
  undefined8 local_68;
  long local_60 [2];
  char *local_50;
  undefined4 local_48;
  
  if (*(char *)(*(long *)(param_1 + 0x6d0) + 0x38) != '\0') {
    local_88[0] = *(undefined2 *)(*(long *)(param_1 + 0x6d0) + 0xe4);
    uStack_78 = 0;
    local_80 = (void *)0x0;
    local_68 = 0;
    local_70 = (void *)0x0;
    local_60[1] = 0;
    local_60[0] = 0;
                    /* try { // try from 011c570c to 011c576b has its CatchHandler @ 011c59a0 */
    FUN_011af1c0(&local_98);
    local_c0 = local_90;
    local_c8 = local_98;
    local_98 = 0;
    local_90 = 0;
    FUN_011c9690(&local_80,&local_c8);
    FUN_011af1d8(&local_a8);
    local_c0 = local_a0;
    local_c8 = local_a8;
    local_a8 = 0;
    local_a0 = 0;
    FUN_0118c884(&local_70,&local_c8);
    lVar8 = *(long *)(param_1 + 0x6d0);
                    /* try { // try from 011c5778 to 011c577f has its CatchHandler @ 011c5998 */
    FUN_011c5c08(local_60,*(undefined4 *)(lVar8 + 0x48));
    if (*(int *)(lVar8 + 0x48) != 0) {
      lVar9 = 0;
      uVar10 = 0;
      do {
        puVar1 = (undefined8 *)(*(long *)(lVar8 + 0x40) + lVar9);
        local_c8 = *puVar1;
        local_c0 = *(int *)(puVar1 + 1);
                    /* try { // try from 011c57b0 to 011c57b7 has its CatchHandler @ 011c59a4 */
        FUN_0070e558(local_60[0] + lVar9,&local_c8);
        uVar10 = uVar10 + 1;
        lVar9 = lVar9 + 0x10;
      } while (uVar10 != *(uint *)(lVar8 + 0x48));
    }
    iVar5 = *(int *)(*(long *)(param_1 + 0x6d0) + 0x80);
    *(int *)(*(long *)(param_1 + 0x6d0) + 0x80) = iVar5 + 1;
                    /* try { // try from 011c57e0 to 011c57e3 has its CatchHandler @ 011c5994 */
    local_c0 = FUN_011b8400(param_1 + 0x598);
    local_c8 = CONCAT44(local_c8._4_4_,iVar5);
    local_bc = 0x16;
    local_b8 = 0;
    local_b0 = 0;
    if (*param_2 == 5) {
      local_48 = 0x1c;
      local_50 = "Requested capacity too large";
                    /* try { // try from 011c596c to 011c5983 has its CatchHandler @ 011c5984 */
                    /* WARNING: Subroutine does not return */
      FUN_0107f68c(local_60 + 2,"/builds/master/acrobits/ali/src/ali_array.h",0xac60000002b);
    }
    uVar10 = (long)param_2 + 0xbU & 0xfffffffffffffff8;
    piVar2 = (int *)(uVar10 + (long)*param_2 * 0x20);
    *piVar2 = iVar5;
    piVar2[2] = local_c0;
    piVar2[6] = 0;
    piVar2[7] = 0;
    iVar5 = piVar2[7];
    *(undefined1 *)(piVar2 + 3) = 0x16;
    piVar2[4] = 0;
    piVar2[5] = 0;
    piVar2[6] = 0;
    piVar2[7] = 0;
    iVar6 = *param_2;
    puVar3 = (undefined4 *)(uVar10 + (long)iVar6 * 0x20);
    *param_2 = iVar6 + 1;
    if (iVar5 != 0) {
      memset((void *)0x0,0,(long)iVar5);
    }
                    /* try { // try from 011c5868 to 011c58cb has its CatchHandler @ 011c599c */
    FUN_011c5d44(local_88,puVar3 + 4);
    lVar8 = *(long *)(param_1 + 0x6d0);
    iVar5 = *(int *)(lVar8 + 0x98);
    if (iVar5 == *(int *)(lVar8 + 0x9c)) {
      FUN_0118ad64((long *)(lVar8 + 0x90),(long)iVar5,0,puVar3,1);
    }
    else {
      lVar9 = uVar10 + (long)iVar6 * 0x20;
      puVar4 = (undefined4 *)(*(long *)(lVar8 + 0x90) + (long)iVar5 * 0x20);
      *puVar4 = *puVar3;
      puVar4[2] = *(undefined4 *)(lVar9 + 8);
      *(undefined1 *)(puVar4 + 3) = *(undefined1 *)(lVar9 + 0xc);
      FUN_008f20c8(puVar4 + 4,lVar9 + 0x10);
      *(int *)(lVar8 + 0x98) = *(int *)(lVar8 + 0x98) + 1;
    }
    FUN_0118bd5c(local_60);
    uVar7 = local_68._4_4_;
    lVar8 = (long)(int)local_68._4_4_;
    local_68 = (ulong)local_68._4_4_ << 0x20;
    if (uVar7 != 0) {
      memset(local_70,0,lVar8 << 1);
    }
    if (local_70 != (void *)0x0) {
      operator_delete__(local_70);
    }
    uVar7 = uStack_78._4_4_;
    __n = (size_t)(int)uStack_78._4_4_;
    uStack_78 = (ulong)uStack_78._4_4_ << 0x20;
    local_70 = (void *)0xffffffffffffffff;
    local_68 = 0x3fffffff7fffffff;
    if (uVar7 != 0) {
      memset(local_80,0,__n);
    }
    if (local_80 != (void *)0x0) {
      operator_delete__(local_80);
    }
  }
  return;
}

