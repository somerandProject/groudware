// rea decompile_all
// name: FUN_00d98fc4
// address: 0xd98fc4
// body: available
// range: 0xd98fc4-0xd9936b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00d98fc4(long *param_1,ulong *param_2,long *param_3,undefined4 param_4,long *param_5,int param_6
            )

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  undefined8 uVar5;
  long *plVar6;
  size_t __n;
  int iVar7;
  long lVar8;
  byte *pbVar9;
  void *pvVar10;
  long lVar11;
  ulong uVar12;
  byte *pbVar13;
  int iVar14;
  ulong uVar15;
  int iVar16;
  ulong uVar17;
  undefined8 *puVar18;
  void *pvVar19;
  undefined8 local_100;
  undefined4 local_f8;
  long local_f0;
  int local_e8;
  long local_e0;
  undefined4 local_d8;
  void *local_d0;
  long lStack_c8;
  void *local_c0;
  long local_b8;
  long local_a8;
  int local_a0;
  long local_98;
  int local_90;
  undefined8 *local_88;
  undefined4 local_80;
  undefined8 *local_78;
  int local_70;
  
  iVar7 = (int)param_3[1] - ((int)param_1[4] + param_6);
  if (iVar7 < 0xd) {
    return 1;
  }
  local_f0 = *param_3;
  uVar15 = (long)iVar7 - 4;
  lVar11 = uVar15 + (long)param_6;
  pbVar9 = (byte *)(local_f0 + lVar11);
  lVar8 = local_f0 + (int)lVar11;
  uVar17 = ((ulong)*pbVar9 & 0x7f) << 0x18 | (ulong)pbVar9[1] << 0x10 |
           (ulong)*(byte *)(lVar8 + 2) << 8 | (ulong)*(byte *)(lVar8 + 3);
  *param_2 = uVar17;
  lVar8 = param_1[0xc];
  bVar1 = *pbVar9;
  lStack_c8 = 0;
  local_d0 = (void *)0x0;
  local_b8 = 0;
  local_c0 = (void *)0x0;
  uVar12 = *(ulong *)(lVar8 + 0x68);
  if (((long)uVar12 < 1) || (uVar17 < uVar12)) {
LAB_00d99094:
    bVar4 = false;
  }
  else {
    uVar3 = 0;
    if (uVar12 != 0) {
      uVar3 = (uint)(uVar17 / uVar12);
    }
    uVar2 = 0;
    if (uVar3 != 0) {
      uVar2 = (uint)uVar17 / uVar3;
    }
    if ((uint)uVar17 != uVar2 * uVar3) goto LAB_00d99094;
    local_f0 = *(long *)(lVar8 + 0x28);
    local_d0 = (void *)param_1[0x1b];
    local_78 = *(undefined8 **)(lVar8 + 0x38);
    local_70 = *(int *)(lVar8 + 0x40);
    local_c0 = (void *)param_1[0x1d];
    lStack_c8 = param_1[0x1c];
    local_e8 = *(int *)(lVar8 + 0x30) - (int)local_f0;
    local_b8 = param_1[0x1e];
    param_1[0x1b] = 0;
    param_1[0x1c] = 0;
    local_70 = local_70 - (int)local_78;
    param_1[0x1d] = 0;
    param_1[0x1e] = 0;
                    /* try { // try from 00d9929c to 00d992ab has its CatchHandler @ 00d99370 */
    FUN_00d98c30(param_1,param_1 + 0x1b,&local_f0,&local_78);
    local_f0 = *param_3;
    bVar4 = true;
    uVar17 = *param_2;
  }
  local_e0 = local_f0 + lVar11;
  iVar14 = (int)uVar15;
  iVar7 = iVar14;
  if ((char)bVar1 < '\0') {
    iVar7 = 8;
  }
  puVar18 = (undefined8 *)param_1[0x1b];
  lVar11 = param_1[0x1c];
  local_d8 = 4;
  local_f8 = 0;
  local_100 = 0;
  local_70 = 0xc;
  local_e8 = iVar7;
  local_78 = &local_100;
  uVar5 = FUN_0104a744(&local_78,0,param_4,6);
  plVar6 = (long *)FUN_0104a744(uVar5,6,uVar17,6);
  iVar16 = (int)plVar6[1];
  lVar8 = (long)iVar16;
  if (0xb < iVar16) {
    iVar16 = 0xc;
  }
  if (iVar16 != 0) {
    pbVar9 = (byte *)((long)(((int)param_1[0x1e] - (int)param_1[0x1d]) + -0xc) + (long)iVar16 +
                      (ulong)(0xc - iVar16) + param_1[0x1d]);
    pbVar13 = (byte *)(lVar8 + *plVar6);
    do {
      pbVar13 = pbVar13 + -1;
      pbVar9 = pbVar9 + -1;
      iVar16 = iVar16 + -1;
      *pbVar13 = *pbVar13 ^ *pbVar9;
    } while (iVar16 != 0);
  }
  local_90 = iVar14 - iVar7;
  local_98 = *param_3 + 8;
  local_a8 = *param_3 + (long)iVar14;
  local_80 = 0xc;
                    /* try { // try from 00d99198 to 00d991b7 has its CatchHandler @ 00d99374 */
  local_a0 = param_6;
  local_88 = &local_100;
  local_78 = puVar18;
  local_70 = (int)lVar11 - (int)puVar18;
  uVar12 = (**(code **)(*param_1 + 0x38))
                     (param_1,&local_78,&local_88,&local_98,&local_a8,&local_f0,2);
  if ((uVar12 & 1) == 0) {
    uVar5 = 2;
  }
  else {
    uVar12 = *param_2 - *param_5;
    if ((-1 < (long)uVar12) && ((0x7f < uVar12 || (*(char *)((long)param_5 + uVar12 + 8) == '\0'))))
    {
      if (iVar14 < (int)param_3[1]) {
        uVar5 = 0;
        *(int *)(param_3 + 1) = iVar14;
      }
      else {
        if ((int)param_3[1] < iVar14) {
                    /* try { // try from 00d992c8 to 00d992d3 has its CatchHandler @ 00d9936c */
          FUN_0070e38c(param_3,uVar15 & 0xffffffff);
          lVar11 = param_3[1];
          *(int *)(param_3 + 1) = iVar14;
          __n = (long)iVar14 - (long)(int)lVar11;
          if ((int)__n != 0) {
            memset((void *)(*param_3 + (long)(int)lVar11),0,__n);
          }
        }
        uVar5 = 0;
      }
      goto LAB_00d99300;
    }
    uVar5 = 3;
  }
  if (bVar4) {
    pvVar10 = (void *)param_1[0x1b];
    pvVar19 = (void *)param_1[0x1d];
    lVar8 = param_1[0x1c];
    param_1[0x1b] = (long)local_d0;
    lVar11 = param_1[0x1e];
    param_1[0x1d] = (long)local_c0;
    param_1[0x1c] = lStack_c8;
    param_1[0x1e] = local_b8;
    local_d0 = pvVar10;
    lStack_c8 = lVar8;
    local_c0 = pvVar19;
    local_b8 = lVar11;
  }
LAB_00d99300:
  iVar7 = (int)local_b8 - (int)local_c0;
  if (iVar7 != 0) {
    memset(local_c0,0,(long)iVar7);
  }
  if (local_c0 != (void *)0x0) {
    operator_delete__(local_c0);
  }
  iVar7 = (int)lStack_c8 - (int)local_d0;
  if (iVar7 != 0) {
    memset(local_d0,0,(long)iVar7);
  }
  if (local_d0 != (void *)0x0) {
    operator_delete__(local_d0);
  }
  return uVar5;
}

