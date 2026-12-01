// rea decompile_all
// name: FUN_011890a0
// address: 0x11890a0
// body: available
// range: 0x11890a0-0x118925f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x118925c to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_011890a0(long param_1,int *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  int local_400 [2];
  int local_3f8;
  undefined1 local_3f4;
  undefined8 local_3f0;
  undefined8 local_3e8;
  undefined1 auStack_1a0 [192];
  undefined1 auStack_e0 [144];
  char *local_50;
  undefined4 local_48;
  
  lVar6 = *(long *)(param_1 + 0x610);
  if (*(long *)(lVar6 + 0x220) != 0) {
    iVar4 = *(int *)(lVar6 + 0x10);
    *(int *)(lVar6 + 0x10) = iVar4 + 1;
    local_3f8 = FUN_011b4b94(param_1 + 0x4c8);
    local_3f4 = 0x16;
    local_3f0 = 0;
    local_3e8 = 0;
    local_400[0] = iVar4;
    if (*param_2 == 5) {
      local_48 = 0x1c;
      local_50 = "Requested capacity too large";
                    /* try { // try from 01189248 to 0118925f has its CatchHandler @ 01189274 */
                    /* WARNING: Subroutine does not return */
      FUN_0107f68c(&local_50,"/builds/master/acrobits/ali/src/ali_array.h",0xac60000002b);
    }
    uVar7 = (long)param_2 + 0xbU & 0xfffffffffffffff8;
    piVar1 = (int *)(uVar7 + (long)*param_2 * 0x20);
    *piVar1 = iVar4;
    piVar1[2] = local_3f8;
    piVar1[6] = 0;
    piVar1[7] = 0;
    iVar4 = piVar1[7];
    *(undefined1 *)(piVar1 + 3) = 0x16;
    piVar1[4] = 0;
    piVar1[5] = 0;
    piVar1[6] = 0;
    piVar1[7] = 0;
    lVar6 = (long)*param_2;
    *param_2 = *param_2 + 1;
    if (iVar4 != 0) {
      memset((void *)0x0,0,(long)iVar4);
    }
    lVar5 = *(long *)(*(long *)(param_1 + 0x610) + 0x30);
    if (lVar5 == 0) {
      FUN_011af1f0(local_400);
                    /* try { // try from 0118918c to 01189193 has its CatchHandler @ 01189260 */
      FUN_0118b308(local_400,uVar7 + lVar6 * 0x20 + 0x10);
      FUN_00d8f63c(auStack_e0);
      FUN_011eaa98(auStack_1a0);
      FUN_011f6dc0(&local_3f0);
      FUN_00d8f7b0(local_400);
    }
    else {
      FUN_0118b308(lVar5,uVar7 + lVar6 * 0x20 + 0x10);
    }
    lVar5 = *(long *)(param_1 + 0x610);
    puVar2 = (undefined4 *)(uVar7 + lVar6 * 0x20);
    iVar4 = *(int *)(lVar5 + 0x28);
    if (iVar4 == *(int *)(lVar5 + 0x2c)) {
      FUN_0118ad64(lVar5 + 0x20,(long)iVar4,0,puVar2,1);
    }
    else {
      lVar6 = uVar7 + lVar6 * 0x20;
      puVar3 = (undefined4 *)(*(long *)(lVar5 + 0x20) + (long)iVar4 * 0x20);
      *puVar3 = *puVar2;
      puVar3[2] = *(undefined4 *)(lVar6 + 8);
      *(undefined1 *)(puVar3 + 3) = *(undefined1 *)(lVar6 + 0xc);
      FUN_008f20c8(puVar3 + 4,lVar6 + 0x10);
      *(int *)(lVar5 + 0x28) = *(int *)(lVar5 + 0x28) + 1;
    }
  }
  return;
}

