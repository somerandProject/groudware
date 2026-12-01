// rea decompile_all
// name: FUN_010b4140
// address: 0x10b4140
// body: available
// range: 0x10b4140-0x10b4423 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x10b4420 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010b4140(undefined8 *param_1,uint param_2,undefined8 param_3,undefined8 *param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  void *pvVar4;
  ulong uVar5;
  undefined8 *puVar6;
  uint uVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  undefined8 *__s;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  char *local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  long local_80;
  int local_78;
  void *local_70;
  uint local_68;
  
  uVar3 = *(uint *)(param_1 + 1);
  if (0x3333332 < (int)uVar3) {
    uStack_a8 = CONCAT44(uStack_a8._4_4_,0x1c);
    local_b0 = "Requested capacity too large";
                    /* WARNING: Subroutine does not return */
    FUN_0107f68c(&local_b0,"/builds/master/acrobits/ali/src/ali_array.h",0x89e0000002b);
  }
  uVar7 = uVar3;
  if ((int)uVar3 < 0) {
    uVar7 = uVar3 + 1;
  }
  iVar1 = (int)uVar7 >> 1;
  if ((int)(0x3333333 - uVar3) <= (int)uVar7 >> 1) {
    iVar1 = 0x3333333 - uVar3;
  }
  if (iVar1 < 2) {
    iVar1 = 1;
  }
  uVar7 = iVar1 + uVar3;
  if ((int)uVar7 < 5) {
    uVar7 = 4;
  }
  pvVar4 = operator_new__((ulong)uVar7 * 0x28);
  local_b0 = (char *)*param_1;
  uStack_a8 = CONCAT44(uStack_a8._4_4_,uVar3);
  local_70 = pvVar4;
  local_68 = uVar3;
  FUN_010b4424(&local_70,&local_b0);
  iVar1 = *(int *)(param_1 + 1);
  iVar2 = *(int *)((long)param_1 + 0xc);
  __s = (undefined8 *)*param_1;
  *param_1 = pvVar4;
  *(uint *)(param_1 + 1) = uVar3;
  *(uint *)((long)param_1 + 0xc) = uVar7;
  if ((((__s == (undefined8 *)0x0) || (param_4 < __s)) || (__s + (long)iVar1 * 5 <= param_4)) ||
     (uVar5 = ((long)param_4 - (long)__s >> 3) * -0x3333333333333333, (int)uVar5 < 0)) {
    if (uVar3 == param_2) {
      uVar9 = param_4[4];
      uVar12 = param_4[1];
      uVar11 = *param_4;
      uVar14 = param_4[3];
      uVar13 = param_4[2];
      puVar6 = (undefined8 *)((long)pvVar4 + (long)(int)param_2 * 0x28);
      *(uint *)(param_1 + 1) = param_2 + 1;
      puVar6[4] = uVar9;
      puVar6[1] = uVar12;
      *puVar6 = uVar11;
      puVar6[3] = uVar14;
      puVar6[2] = uVar13;
      goto joined_r0x010b43b4;
    }
    uStack_a8 = param_4[1];
    local_b0 = (char *)*param_4;
    uStack_98 = param_4[3];
    local_a0 = param_4[2];
    puVar6 = (undefined8 *)((long)pvVar4 + (long)(int)(uVar3 - 1) * 0x28);
    puVar8 = (undefined8 *)((long)pvVar4 + (long)(int)uVar3 * 0x28);
    local_90 = param_4[4];
    uVar13 = *puVar6;
    uVar12 = puVar6[3];
    uVar11 = puVar6[2];
    uVar9 = puVar6[4];
    iVar1 = uVar3 + 1;
    puVar8[1] = puVar6[1];
    *puVar8 = uVar13;
    puVar8[3] = uVar12;
    puVar8[2] = uVar11;
    puVar8[4] = uVar9;
    *(int *)(param_1 + 1) = iVar1;
    if (2 < (int)(iVar1 - param_2)) {
      local_78 = ~param_2 + iVar1;
      goto LAB_010b4370;
    }
  }
  else {
    puVar6 = (undefined8 *)((long)pvVar4 + (uVar5 & 0xffffffff) * 0x28);
    if (uVar3 == param_2) {
      uVar13 = *puVar6;
      uVar12 = puVar6[3];
      uVar11 = puVar6[2];
      puVar8 = (undefined8 *)((long)pvVar4 + (long)(int)param_2 * 0x28);
      uVar9 = puVar6[4];
      puVar8[1] = puVar6[1];
      *puVar8 = uVar13;
      puVar8[3] = uVar12;
      puVar8[2] = uVar11;
      puVar8[4] = uVar9;
      *(uint *)(param_1 + 1) = param_2 + 1;
      goto joined_r0x010b43b4;
    }
    uStack_a8 = puVar6[1];
    local_b0 = (char *)*puVar6;
    uStack_98 = puVar6[3];
    local_a0 = puVar6[2];
    puVar10 = (undefined8 *)((long)pvVar4 + (long)(int)(uVar3 - 1) * 0x28);
    puVar8 = (undefined8 *)((long)pvVar4 + (long)(int)uVar3 * 0x28);
    local_90 = puVar6[4];
    uVar14 = puVar10[1];
    uVar13 = *puVar10;
    uVar12 = puVar10[3];
    uVar11 = puVar10[2];
    iVar1 = uVar3 + 1;
    *(int *)(param_1 + 1) = iVar1;
    uVar9 = puVar10[4];
    puVar8[1] = uVar14;
    *puVar8 = uVar13;
    puVar8[3] = uVar12;
    puVar8[2] = uVar11;
    puVar8[4] = uVar9;
    if (2 < (int)(iVar1 - param_2)) {
      local_78 = ~param_2 + iVar1;
LAB_010b4370:
      local_70 = (void *)((long)pvVar4 + (long)(int)param_2 * 0x28);
      local_68 = uVar3 + ~param_2;
      local_80 = (long)local_70 + 0x28;
      FUN_010aef0c(&local_80,&local_70);
      pvVar4 = (void *)*param_1;
    }
  }
  puVar6 = (undefined8 *)((long)pvVar4 + (long)(int)param_2 * 0x28);
  puVar6[1] = uStack_a8;
  *puVar6 = local_b0;
  puVar6[3] = uStack_98;
  puVar6[2] = local_a0;
  puVar6[4] = local_90;
joined_r0x010b43b4:
  if (iVar2 != 0) {
    memset(__s,0,(long)iVar2 * 0x28);
  }
  if (__s != (undefined8 *)0x0) {
    operator_delete__(__s);
  }
  return;
}

