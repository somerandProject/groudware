// rea decompile_all
// name: FUN_00d94318
// address: 0xd94318
// body: available
// range: 0xd94318-0xd94703 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xd94700 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d94318(undefined8 *param_1,uint param_2,undefined8 param_3,undefined8 *param_4)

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
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  char *local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  long local_88;
  int local_80;
  void *local_78;
  uint local_70;
  
  uVar3 = *(uint *)(param_1 + 1);
  if (0xc30c2f < (int)uVar3) {
    uStack_128 = CONCAT44(uStack_128._4_4_,0x1c);
    local_130 = "Requested capacity too large";
                    /* WARNING: Subroutine does not return */
    FUN_0107f68c(&local_130,"/builds/master/acrobits/ali/src/ali_array.h",0x89e0000002b);
  }
  uVar7 = uVar3;
  if ((int)uVar3 < 0) {
    uVar7 = uVar3 + 1;
  }
  iVar1 = (int)uVar7 >> 1;
  if ((int)(0xc30c30 - uVar3) <= (int)uVar7 >> 1) {
    iVar1 = 0xc30c30 - uVar3;
  }
  if (iVar1 < 2) {
    iVar1 = 1;
  }
  uVar7 = iVar1 + uVar3;
  if ((int)uVar7 < 5) {
    uVar7 = 4;
  }
  pvVar4 = operator_new__((ulong)uVar7 * 0xa8);
  local_130 = (char *)*param_1;
  uStack_128 = CONCAT44(uStack_128._4_4_,uVar3);
  local_78 = pvVar4;
  local_70 = uVar3;
  FUN_00d94704(&local_78,&local_130);
  iVar1 = *(int *)(param_1 + 1);
  iVar2 = *(int *)((long)param_1 + 0xc);
  __s = (undefined8 *)*param_1;
  *param_1 = pvVar4;
  *(uint *)(param_1 + 1) = uVar3;
  *(uint *)((long)param_1 + 0xc) = uVar7;
  if ((((__s == (undefined8 *)0x0) || (param_4 < __s)) || (__s + (long)iVar1 * 0x15 <= param_4)) ||
     (uVar5 = ((long)param_4 - (long)__s >> 3) * 0x3cf3cf3d, (int)uVar5 < 0)) {
    if (uVar3 == param_2) {
      uVar11 = param_4[0x11];
      uVar9 = param_4[0x10];
      uVar13 = param_4[0x13];
      uVar12 = param_4[0x12];
      puVar6 = (undefined8 *)((long)pvVar4 + (long)(int)param_2 * 0xa8);
      puVar6[0x14] = param_4[0x14];
      uVar15 = param_4[9];
      uVar14 = param_4[8];
      uVar17 = param_4[0xb];
      uVar16 = param_4[10];
      puVar6[0x11] = uVar11;
      puVar6[0x10] = uVar9;
      puVar6[0x13] = uVar13;
      puVar6[0x12] = uVar12;
      uVar13 = param_4[0xd];
      uVar12 = param_4[0xc];
      uVar11 = param_4[0xf];
      uVar9 = param_4[0xe];
      puVar6[9] = uVar15;
      puVar6[8] = uVar14;
      puVar6[0xb] = uVar17;
      puVar6[10] = uVar16;
      uVar15 = param_4[1];
      uVar14 = *param_4;
      uVar17 = param_4[3];
      uVar16 = param_4[2];
      puVar6[0xd] = uVar13;
      puVar6[0xc] = uVar12;
      puVar6[0xf] = uVar11;
      puVar6[0xe] = uVar9;
      uVar13 = param_4[5];
      uVar12 = param_4[4];
      uVar11 = param_4[7];
      uVar9 = param_4[6];
      puVar6[1] = uVar15;
      *puVar6 = uVar14;
      puVar6[3] = uVar17;
      puVar6[2] = uVar16;
      *(uint *)(param_1 + 1) = param_2 + 1;
      puVar6[5] = uVar13;
      puVar6[4] = uVar12;
      puVar6[7] = uVar11;
      puVar6[6] = uVar9;
      goto joined_r0x00d94694;
    }
    uStack_a8 = param_4[0x11];
    local_b0 = param_4[0x10];
    uStack_98 = param_4[0x13];
    local_a0 = param_4[0x12];
    local_90 = param_4[0x14];
    uStack_e8 = param_4[9];
    local_f0 = param_4[8];
    uStack_d8 = param_4[0xb];
    local_e0 = param_4[10];
    puVar6 = (undefined8 *)((long)pvVar4 + (long)(int)(uVar3 - 1) * 0xa8);
    puVar8 = (undefined8 *)((long)pvVar4 + (long)(int)uVar3 * 0xa8);
    uStack_c8 = param_4[0xd];
    local_d0 = param_4[0xc];
    uStack_b8 = param_4[0xf];
    local_c0 = param_4[0xe];
    uStack_128 = param_4[1];
    local_130 = (char *)*param_4;
    uStack_118 = param_4[3];
    local_120 = param_4[2];
    uStack_108 = param_4[5];
    local_110 = param_4[4];
    uStack_f8 = param_4[7];
    local_100 = param_4[6];
    uVar12 = puVar6[0x10];
    uVar14 = puVar6[0x13];
    uVar13 = puVar6[0x12];
    uVar11 = puVar6[9];
    uVar9 = puVar6[8];
    uVar17 = puVar6[0xb];
    uVar16 = puVar6[10];
    puVar8[0x11] = puVar6[0x11];
    puVar8[0x10] = uVar12;
    puVar8[0x13] = uVar14;
    puVar8[0x12] = uVar13;
    uVar15 = puVar6[0xd];
    uVar14 = puVar6[0xc];
    uVar13 = puVar6[0xf];
    uVar12 = puVar6[0xe];
    puVar8[9] = uVar11;
    puVar8[8] = uVar9;
    puVar8[0xb] = uVar17;
    puVar8[10] = uVar16;
    uVar11 = puVar6[1];
    uVar9 = *puVar6;
    uVar17 = puVar6[3];
    uVar16 = puVar6[2];
    puVar8[0xd] = uVar15;
    puVar8[0xc] = uVar14;
    puVar8[0xf] = uVar13;
    puVar8[0xe] = uVar12;
    puVar8[1] = uVar11;
    *puVar8 = uVar9;
    puVar8[3] = uVar17;
    puVar8[2] = uVar16;
    uVar11 = puVar6[5];
    uVar9 = puVar6[4];
    uVar13 = puVar6[7];
    uVar12 = puVar6[6];
    iVar1 = uVar3 + 1;
    puVar8[0x14] = puVar6[0x14];
    *(int *)(param_1 + 1) = iVar1;
    puVar8[5] = uVar11;
    puVar8[4] = uVar9;
    puVar8[7] = uVar13;
    puVar8[6] = uVar12;
    if (2 < (int)(iVar1 - param_2)) {
      local_80 = ~param_2 + iVar1;
      goto LAB_00d94610;
    }
  }
  else {
    puVar6 = (undefined8 *)((long)pvVar4 + (uVar5 & 0xffffffff) * 0xa8);
    if (uVar3 == param_2) {
      uVar12 = puVar6[2];
      uVar11 = puVar6[5];
      uVar9 = puVar6[4];
      puVar8 = (undefined8 *)((long)pvVar4 + (long)(int)param_2 * 0xa8);
      uVar14 = puVar6[1];
      uVar13 = *puVar6;
      puVar8[3] = puVar6[3];
      puVar8[2] = uVar12;
      puVar8[5] = uVar11;
      puVar8[4] = uVar9;
      puVar8[1] = uVar14;
      *puVar8 = uVar13;
      uVar12 = puVar6[10];
      uVar11 = puVar6[0xd];
      uVar9 = puVar6[0xc];
      uVar16 = puVar6[7];
      uVar15 = puVar6[6];
      uVar14 = puVar6[9];
      uVar13 = puVar6[8];
      puVar8[0xb] = puVar6[0xb];
      puVar8[10] = uVar12;
      puVar8[0xd] = uVar11;
      puVar8[0xc] = uVar9;
      puVar8[7] = uVar16;
      puVar8[6] = uVar15;
      puVar8[9] = uVar14;
      puVar8[8] = uVar13;
      uVar13 = puVar6[0x10];
      uVar12 = puVar6[0x13];
      uVar11 = puVar6[0x12];
      uVar9 = puVar6[0x14];
      uVar15 = puVar6[0xf];
      uVar14 = puVar6[0xe];
      puVar8[0x11] = puVar6[0x11];
      puVar8[0x10] = uVar13;
      puVar8[0x13] = uVar12;
      puVar8[0x12] = uVar11;
      puVar8[0x14] = uVar9;
      puVar8[0xf] = uVar15;
      puVar8[0xe] = uVar14;
      *(uint *)(param_1 + 1) = param_2 + 1;
      goto joined_r0x00d94694;
    }
    uStack_a8 = puVar6[0x11];
    local_b0 = puVar6[0x10];
    uStack_98 = puVar6[0x13];
    local_a0 = puVar6[0x12];
    local_90 = puVar6[0x14];
    uStack_e8 = puVar6[9];
    local_f0 = puVar6[8];
    uStack_d8 = puVar6[0xb];
    local_e0 = puVar6[10];
    puVar10 = (undefined8 *)((long)pvVar4 + (long)(int)(uVar3 - 1) * 0xa8);
    puVar8 = (undefined8 *)((long)pvVar4 + (long)(int)uVar3 * 0xa8);
    uStack_c8 = puVar6[0xd];
    local_d0 = puVar6[0xc];
    uStack_b8 = puVar6[0xf];
    local_c0 = puVar6[0xe];
    uStack_128 = puVar6[1];
    local_130 = (char *)*puVar6;
    uStack_118 = puVar6[3];
    local_120 = puVar6[2];
    uStack_108 = puVar6[5];
    local_110 = puVar6[4];
    uStack_f8 = puVar6[7];
    local_100 = puVar6[6];
    uVar9 = puVar10[0x10];
    uVar12 = puVar10[0x13];
    uVar11 = puVar10[0x12];
    uVar15 = puVar10[9];
    uVar14 = puVar10[8];
    uVar17 = puVar10[0xb];
    uVar16 = puVar10[10];
    puVar8[0x11] = puVar10[0x11];
    puVar8[0x10] = uVar9;
    puVar8[0x13] = uVar12;
    puVar8[0x12] = uVar11;
    uVar13 = puVar10[0xd];
    uVar12 = puVar10[0xc];
    uVar11 = puVar10[0xf];
    uVar9 = puVar10[0xe];
    puVar8[9] = uVar15;
    puVar8[8] = uVar14;
    puVar8[0xb] = uVar17;
    puVar8[10] = uVar16;
    uVar15 = puVar10[1];
    uVar14 = *puVar10;
    uVar17 = puVar10[3];
    uVar16 = puVar10[2];
    puVar8[0xd] = uVar13;
    puVar8[0xc] = uVar12;
    puVar8[0xf] = uVar11;
    puVar8[0xe] = uVar9;
    uVar9 = puVar10[0x14];
    puVar8[1] = uVar15;
    *puVar8 = uVar14;
    puVar8[3] = uVar17;
    puVar8[2] = uVar16;
    uVar14 = puVar10[5];
    uVar13 = puVar10[4];
    uVar12 = puVar10[7];
    uVar11 = puVar10[6];
    puVar8[0x14] = uVar9;
    iVar1 = uVar3 + 1;
    *(int *)(param_1 + 1) = iVar1;
    puVar8[5] = uVar14;
    puVar8[4] = uVar13;
    puVar8[7] = uVar12;
    puVar8[6] = uVar11;
    if (2 < (int)(iVar1 - param_2)) {
      local_80 = ~param_2 + iVar1;
LAB_00d94610:
      local_78 = (void *)((long)pvVar4 + (long)(int)param_2 * 0xa8);
      local_70 = uVar3 + ~param_2;
      local_88 = (long)local_78 + 0xa8;
      FUN_00d94204(&local_88,&local_78);
      pvVar4 = (void *)*param_1;
    }
  }
  puVar6 = (undefined8 *)((long)pvVar4 + (long)(int)param_2 * 0xa8);
  puVar6[0xf] = uStack_b8;
  puVar6[0xe] = local_c0;
  puVar6[0x11] = uStack_a8;
  puVar6[0x10] = local_b0;
  puVar6[0x13] = uStack_98;
  puVar6[0x12] = local_a0;
  puVar6[0x14] = local_90;
  puVar6[7] = uStack_f8;
  puVar6[6] = local_100;
  puVar6[9] = uStack_e8;
  puVar6[8] = local_f0;
  puVar6[0xb] = uStack_d8;
  puVar6[10] = local_e0;
  puVar6[0xd] = uStack_c8;
  puVar6[0xc] = local_d0;
  puVar6[1] = uStack_128;
  *puVar6 = local_130;
  puVar6[3] = uStack_118;
  puVar6[2] = local_120;
  puVar6[5] = uStack_108;
  puVar6[4] = local_110;
joined_r0x00d94694:
  if (iVar2 != 0) {
    memset(__s,0,(long)iVar2 * 0xa8);
  }
  if (__s != (undefined8 *)0x0) {
    operator_delete__(__s);
  }
  return;
}

