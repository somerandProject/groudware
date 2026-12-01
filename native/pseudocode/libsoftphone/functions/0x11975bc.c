// rea decompile_all
// name: FUN_011975bc
// address: 0x11975bc
// body: available
// range: 0x11975bc-0x11977af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x11977ac to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_011975bc(long param_1,int *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  long lVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  size_t __n;
  long *plVar8;
  long lVar9;
  void *pvVar10;
  ulong uVar11;
  undefined2 local_68;
  undefined2 local_66;
  void *local_60;
  undefined8 local_58;
  char *local_50;
  undefined4 local_48;
  
  plVar8 = *(long **)(*(long *)(param_1 + 0x6d0) + 0x108);
  if (plVar8 != (long *)0x0) {
    local_68 = *(undefined2 *)(param_1 + 0x652);
    local_66 = 0;
    local_60 = (void *)0x0;
    local_58 = 0;
    if (((char)plVar8[5] != '\0') && (*(char *)(*plVar8 + 0x1f) == '\0')) {
                    /* try { // try from 01197614 to 0119761b has its CatchHandler @ 011977b0 */
      FUN_0119c6f0(&local_68,*plVar8 + 7U & 0xfffffffffffffff8);
      pvVar10 = *(void **)(*(long *)(param_1 + 0x6d0) + 0x108);
      *(undefined8 *)(*(long *)(param_1 + 0x6d0) + 0x108) = 0;
      if (pvVar10 != (void *)0x0) {
        FUN_0118ef64(pvVar10);
        operator_delete(pvVar10);
      }
    }
    iVar5 = *(int *)(*(long *)(param_1 + 0x6d0) + 0x10);
    *(int *)(*(long *)(param_1 + 0x6d0) + 0x10) = iVar5 + 1;
                    /* try { // try from 01197650 to 01197653 has its CatchHandler @ 011977c4 */
    iVar7 = FUN_011b8400(param_1 + 0x598);
    if (*param_2 == 5) {
      local_48 = 0x1c;
      local_50 = "Requested capacity too large";
                    /* try { // try from 01197798 to 011977af has its CatchHandler @ 011977b4 */
                    /* WARNING: Subroutine does not return */
      FUN_0107f68c(&local_50,"/builds/master/acrobits/ali/src/ali_array.h",0xac60000002b);
    }
    uVar11 = (long)param_2 + 0xbU & 0xfffffffffffffff8;
    piVar1 = (int *)(uVar11 + (long)*param_2 * 0x20);
    *piVar1 = iVar5;
    piVar1[2] = iVar7;
    piVar1[6] = 0;
    piVar1[7] = 0;
    iVar5 = piVar1[7];
    *(undefined1 *)(piVar1 + 3) = 0x16;
    piVar1[4] = 0;
    piVar1[5] = 0;
    piVar1[6] = 0;
    piVar1[7] = 0;
    iVar7 = *param_2;
    puVar2 = (undefined4 *)(uVar11 + (long)iVar7 * 0x20);
    *param_2 = iVar7 + 1;
    if (iVar5 != 0) {
      memset((void *)0x0,0,(long)iVar5);
    }
                    /* try { // try from 011976d8 to 0119773b has its CatchHandler @ 011977c8 */
    FUN_011896a8(&local_68,puVar2 + 4);
    lVar9 = *(long *)(param_1 + 0x6d0);
    iVar5 = *(int *)(lVar9 + 0x28);
    if (iVar5 == *(int *)(lVar9 + 0x2c)) {
      FUN_0118ad64((long *)(lVar9 + 0x20),(long)iVar5,0,puVar2,1);
    }
    else {
      lVar3 = uVar11 + (long)iVar7 * 0x20;
      puVar4 = (undefined4 *)(*(long *)(lVar9 + 0x20) + (long)iVar5 * 0x20);
      *puVar4 = *puVar2;
      puVar4[2] = *(undefined4 *)(lVar3 + 8);
      *(undefined1 *)(puVar4 + 3) = *(undefined1 *)(lVar3 + 0xc);
      FUN_008f20c8(puVar4 + 4,lVar3 + 0x10);
      *(int *)(lVar9 + 0x28) = *(int *)(lVar9 + 0x28) + 1;
    }
    uVar6 = local_58._4_4_;
    __n = (size_t)(int)local_58._4_4_;
    local_58 = (ulong)local_58._4_4_ << 0x20;
    if (uVar6 != 0) {
      memset(local_60,0,__n);
    }
    if (local_60 != (void *)0x0) {
      operator_delete__(local_60);
    }
  }
  return;
}

