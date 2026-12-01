// rea decompile_all
// name: FUN_00b27f7c
// address: 0xb27f7c
// body: available
// range: 0xb27f7c-0xb28233 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xb281e4 to 0x13a49b0 operator.delete[] (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xb28230 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b27f7c(long *param_1,undefined8 *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined8 *puVar4;
  int iVar5;
  ulong uVar6;
  ulong uVar7;
  undefined8 *puVar8;
  byte *pbVar9;
  void *__s;
  void *pvVar10;
  ulong uVar11;
  uint uVar12;
  char *local_70;
  undefined4 local_68;
  
  uVar2 = *(uint *)(param_1 + 1);
  iVar5 = *(int *)(param_2 + 1);
  iVar3 = 0x5555555 - uVar2;
  if (iVar3 < iVar5) {
    local_68 = 0x1c;
    local_70 = "Requested capacity too large";
                    /* WARNING: Subroutine does not return */
    FUN_0107f68c(&local_70,"/builds/master/acrobits/ali/src/ali_array.h",0x89e0000002b);
  }
  uVar12 = uVar2;
  if ((int)uVar2 < 0) {
    uVar12 = uVar2 + 1;
  }
  iVar1 = (int)uVar12 >> 1;
  if (iVar3 <= (int)uVar12 >> 1) {
    iVar1 = iVar3;
  }
  if (iVar5 <= iVar1) {
    iVar5 = iVar1;
  }
  uVar12 = iVar5 + uVar2;
  if ((int)uVar12 < 5) {
    uVar12 = 4;
  }
  puVar4 = operator_new__((ulong)uVar12 * 0x18);
  __s = (void *)*param_1;
  if (uVar2 == 0) {
    iVar5 = 0;
    uVar11 = 0;
  }
  else {
    uVar11 = 0;
    puVar8 = puVar4;
    do {
      *puVar8 = 0;
      puVar8[1] = 0;
      *(undefined8 *)((long)puVar8 + 0xf) = 0;
      *(undefined1 *)((long)puVar8 + 0x17) = 4;
                    /* try { // try from 00b28020 to 00b2802b has its CatchHandler @ 00b2823c */
      FUN_00b28250(puVar8,__s);
      uVar11 = uVar11 + 1;
      puVar8 = puVar8 + 3;
      __s = (void *)((long)__s + 0x18);
    } while (uVar2 != uVar11);
    __s = (void *)*param_1;
    iVar5 = (int)param_1[1];
  }
  *param_1 = (long)puVar4;
  iVar3 = *(int *)((long)param_1 + 0xc);
  *(int *)(param_1 + 1) = (int)uVar11;
  *(uint *)((long)param_1 + 0xc) = uVar12;
  pvVar10 = (void *)*param_2;
  if ((((__s == (void *)0x0) || (pvVar10 < __s)) ||
      ((void *)((long)__s + (long)iVar5 * 0x18) <= pvVar10)) ||
     (uVar7 = ((long)pvVar10 - (long)__s >> 3) * -0x5555555555555555, (int)uVar7 < 0)) {
    uVar2 = *(uint *)(param_2 + 1);
    uVar7 = (ulong)uVar2;
    *param_2 = 0;
    *(undefined4 *)(param_2 + 1) = 0;
    if (uVar2 != 0) {
      while( true ) {
        uVar7 = uVar7 - 1;
        puVar4 = puVar4 + (long)(int)uVar11 * 3;
        *puVar4 = 0;
        puVar4[1] = 0;
        *(undefined8 *)((long)puVar4 + 0xf) = 0;
        *(undefined1 *)((long)puVar4 + 0x17) = 4;
                    /* try { // try from 00b28120 to 00b28127 has its CatchHandler @ 00b28238 */
        FUN_00b27ec4(puVar4,pvVar10);
        uVar2 = (int)param_1[1] + 1;
        uVar11 = (ulong)uVar2;
        *(uint *)(param_1 + 1) = uVar2;
        if (uVar7 == 0) break;
        puVar4 = (undefined8 *)*param_1;
        pvVar10 = (void *)((long)pvVar10 + 0x18);
      }
    }
  }
  else {
    uVar6 = (ulong)*(uint *)(param_2 + 1);
    if (*(uint *)(param_2 + 1) != 0) {
      puVar8 = puVar4 + (uVar7 & 0xffffffff) * 3;
      while( true ) {
        uVar6 = uVar6 - 1;
        puVar4 = puVar4 + (long)(int)uVar11 * 3;
        *puVar4 = 0;
        puVar4[1] = 0;
        *(undefined8 *)((long)puVar4 + 0xf) = 0;
        *(undefined1 *)((long)puVar4 + 0x17) = 4;
                    /* try { // try from 00b280cc to 00b280d3 has its CatchHandler @ 00b28234 */
        FUN_00b27ec4(puVar4,puVar8);
        uVar2 = (int)param_1[1] + 1;
        uVar11 = (ulong)uVar2;
        *(uint *)(param_1 + 1) = uVar2;
        if (uVar6 == 0) break;
        puVar4 = (undefined8 *)*param_1;
        puVar8 = puVar8 + 3;
      }
    }
  }
  if (iVar5 != 0) {
    uVar11 = (long)__s + (long)iVar5 * 0x18 + -0x11;
    pbVar9 = (byte *)((long)__s + (long)iVar5 * 0x18 + -1);
    do {
      if (*pbVar9 < 4) {
        if (*pbVar9 == 0) {
          FUN_0121c4d4(uVar11 & 0xfffffffffffffff8);
        }
        *pbVar9 = 4;
      }
      iVar5 = iVar5 + -1;
      uVar11 = uVar11 - 0x18;
      pbVar9 = pbVar9 + -0x18;
    } while (iVar5 != 0);
  }
  if (iVar3 != 0) {
    memset(__s,0,(long)iVar3 * 0x18);
  }
  if (__s == (void *)0x0) {
    return;
  }
  operator_delete__(__s);
  return;
}

