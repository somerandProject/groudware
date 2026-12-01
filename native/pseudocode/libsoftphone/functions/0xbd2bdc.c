// rea decompile_all
// name: FUN_00bd2bdc
// address: 0xbd2bdc
// body: available
// range: 0xbd2bdc-0xbd324b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bd2bdc(long param_1,undefined8 *param_2,undefined8 *param_3)

{
  short *psVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  int *piVar5;
  char *pcVar6;
  int iVar7;
  ulong uVar8;
  ulong uVar9;
  undefined *puVar10;
  void *pvVar11;
  void *pvVar12;
  int iVar13;
  long local_c0;
  undefined4 local_b8;
  long local_b0;
  long local_a8;
  void *local_a0;
  undefined8 local_98;
  undefined *local_90;
  undefined4 local_88;
  char *local_80;
  undefined8 uStack_78;
  
  uStack_78 = param_3[1];
  local_80 = (char *)*param_3;
  uVar2 = FUN_0122bc3c((long *)(param_1 + 0x10),&local_80,0xffffffff);
  if (((int)uVar2 < 0) ||
     (lVar4 = *(long *)(*(long *)(param_1 + 0x10) + (ulong)uVar2 * 8), lVar4 == 0)) {
    lVar4 = FUN_0122c33c();
  }
  pcVar6 = *(char **)(lVar4 + 8);
  iVar3 = *(int *)(pcVar6 + -4);
  local_80 = "";
  if (pcVar6 != (char *)0x0) {
    local_80 = pcVar6;
  }
  if (2 < iVar3) {
    iVar7 = 0;
    uVar9 = 3;
    do {
      uVar8 = (long)(int)uVar9 - 1;
      if (local_80[(long)(int)uVar8 + (long)iVar7] != "recordId"[(long)(int)uVar9 + 8]) {
        if (iVar7 == iVar3 + -3) goto LAB_00bd2cac;
        iVar7 = iVar7 + 1;
        uVar8 = 3;
      }
      uVar9 = uVar8 & 0xffffffff;
    } while ((int)uVar8 != 0);
    if (iVar7 != iVar3) {
      return;
    }
  }
LAB_00bd2cac:
  uStack_78 = CONCAT44(uStack_78._4_4_,iVar3);
  local_a0 = (void *)0x0;
  local_98 = 0;
  local_90 = &DAT_0028a274;
  local_88 = 1;
                    /* try { // try from 00bd2ccc to 00bd2ce3 has its CatchHandler @ 00bd33b0 */
  FUN_0121bea4(&local_a0,&local_80,&local_90,0x7fffffff,1);
  iVar3 = (int)local_98;
  if ((int)local_98 == 0) {
    iVar7 = 0;
  }
  else {
    uVar9 = 0;
    piVar5 = (int *)((long)local_a0 + 8);
    do {
      if (*piVar5 == 3) {
        psVar1 = (short *)&DAT_002bc31a;
        if (*(short **)(piVar5 + -2) != (short *)0x0) {
          psVar1 = *(short **)(piVar5 + -2);
        }
        if (*psVar1 == 0x3031 && (char)psVar1[1] == '6') goto LAB_00bd2d4c;
      }
      uVar9 = uVar9 + 1;
      piVar5 = piVar5 + 4;
    } while ((local_98 & 0xffffffff) != uVar9);
    uVar9 = local_98 & 0xffffffff;
LAB_00bd2d4c:
    iVar7 = (int)uVar9;
    uVar9 = 0;
    piVar5 = (int *)((long)local_a0 + 8);
    do {
      if (*piVar5 == 3) {
        psVar1 = (short *)&DAT_002bc31a;
        if (*(short **)(piVar5 + -2) != (short *)0x0) {
          psVar1 = *(short **)(piVar5 + -2);
        }
        if (*psVar1 == 0x3031 && (char)psVar1[1] == '5') {
          iVar13 = (int)uVar9;
          if (((int)local_98 != iVar13) &&
             ((iVar7 == (int)local_98 || (iVar3 = iVar13, iVar13 < iVar7)))) {
            uStack_78 = param_2[1];
            local_80 = (char *)*param_2;
                    /* try { // try from 00bd3148 to 00bd314f has its CatchHandler @ 00bd325c */
            local_c0 = FUN_0121b4a8(&local_80);
            uStack_78._0_4_ = 2;
            local_80 = "nb";
                    /* try { // try from 00bd3168 to 00bd316f has its CatchHandler @ 00bd3258 */
            local_a8 = FUN_0121b4a8(&local_80);
            uStack_78 = CONCAT44(uStack_78._4_4_,7);
            local_80 = "default";
                    /* try { // try from 00bd3188 to 00bd318f has its CatchHandler @ 00bd3254 */
            local_90 = (undefined *)FUN_0121b4a8(&local_80);
            local_88 = 0;
                    /* try { // try from 00bd3198 to 00bd31a7 has its CatchHandler @ 00bd3250 */
            FUN_0122c6c4(&local_80,&local_c0,&local_a8);
                    /* try { // try from 00bd31a8 to 00bd31b7 has its CatchHandler @ 00bd324c */
            FUN_0099992c(param_1,&local_80,&local_90);
            FUN_0122c6f4(&local_80);
            if (*(int *)(local_90 + -4) != 0) {
              puVar10 = local_90 + -8;
              iVar3 = FUN_013a0a00(0xffffffff,puVar10);
              if (iVar3 == 1) {
                operator_delete__(puVar10);
              }
            }
            if (*(int *)(local_a8 + -4) != 0) {
              pvVar11 = (void *)(local_a8 + -8);
              iVar3 = FUN_013a0a00(0xffffffff,pvVar11);
              if (iVar3 == 1) {
                operator_delete__(pvVar11);
              }
            }
            if (*(int *)(local_c0 + -4) != 0) {
              pvVar11 = (void *)(local_c0 + -8);
              iVar3 = FUN_013a0a00(0xffffffff,pvVar11);
              if (iVar3 == 1) {
                operator_delete__(pvVar11);
              }
            }
            goto LAB_00bd2ec8;
          }
          break;
        }
      }
      uVar9 = uVar9 + 1;
      piVar5 = piVar5 + 4;
    } while ((local_98 & 0xffffffff) != uVar9);
  }
  iVar13 = iVar3;
  uStack_78 = param_2[1];
  local_80 = (char *)*param_2;
                    /* try { // try from 00bd2dcc to 00bd2dd3 has its CatchHandler @ 00bd33ac */
  local_c0 = FUN_0121b4a8(&local_80);
  uStack_78._0_4_ = 2;
  local_80 = "wb";
                    /* try { // try from 00bd2dec to 00bd2df3 has its CatchHandler @ 00bd3378 */
  local_a8 = FUN_0121b4a8(&local_80);
  uStack_78 = CONCAT44(uStack_78._4_4_,7);
  local_80 = "default";
                    /* try { // try from 00bd2e0c to 00bd2e13 has its CatchHandler @ 00bd3344 */
  local_90 = (undefined *)FUN_0121b4a8(&local_80);
  local_88 = 0;
                    /* try { // try from 00bd2e1c to 00bd2e2b has its CatchHandler @ 00bd3310 */
  FUN_0122c6c4(&local_80,&local_c0,&local_a8);
                    /* try { // try from 00bd2e2c to 00bd2e3b has its CatchHandler @ 00bd3300 */
  FUN_0099992c(param_1,&local_80,&local_90);
  FUN_0122c6f4(&local_80);
  if (*(int *)(local_90 + -4) != 0) {
    puVar10 = local_90 + -8;
    iVar3 = FUN_013a0a00(0xffffffff,puVar10);
    if (iVar3 == 1) {
      operator_delete__(puVar10);
    }
  }
  if (*(int *)(local_a8 + -4) != 0) {
    pvVar11 = (void *)(local_a8 + -8);
    iVar3 = FUN_013a0a00(0xffffffff,pvVar11);
    if (iVar3 == 1) {
      operator_delete__(pvVar11);
    }
  }
  if (*(int *)(local_c0 + -4) != 0) {
    pvVar11 = (void *)(local_c0 + -8);
    iVar3 = FUN_013a0a00(0xffffffff,pvVar11);
    if (iVar3 == 1) {
      operator_delete__(pvVar11);
    }
  }
LAB_00bd2ec8:
  iVar3 = iVar13;
  if (iVar7 <= iVar13) {
    iVar3 = iVar7;
  }
  if (iVar13 <= iVar7) {
    iVar13 = iVar7;
  }
  if (iVar3 == (int)local_98) {
    iVar7 = iVar3;
    if (iVar13 == iVar3) goto joined_r0x00bd30c0;
LAB_00bd2f30:
    uVar2 = iVar7 - (int)((long)iVar13 + 1);
    if (iVar7 - iVar13 <= (int)uVar2) {
      uVar2 = iVar7 - iVar13;
    }
    uVar9 = (ulong)uVar2;
    if (uVar2 != 0) {
      pvVar12 = (void *)((long)local_a0 + ((long)iVar13 + 1) * 0x10);
      pvVar11 = (void *)((long)local_a0 + (long)iVar13 * 0x10);
      do {
        FUN_0121cd54(pvVar11,pvVar12,0,0x7fffffff);
        uVar9 = uVar9 - 1;
        pvVar11 = (void *)((long)pvVar11 + 0x10);
        pvVar12 = (void *)((long)pvVar12 + 0x10);
      } while (uVar9 != 0);
      iVar7 = (int)local_98;
    }
    local_98 = CONCAT44(local_98._4_4_,(int)((long)iVar7 + -1));
    FUN_0121c4d4((void *)((long)local_a0 + ((long)iVar7 + -1) * 0x10));
  }
  else {
    uStack_78 = CONCAT44(uStack_78._4_4_,3);
    local_80 = "103";
                    /* try { // try from 00bd2f10 to 00bd2f17 has its CatchHandler @ 00bd3260 */
    FUN_0121cc9c((void *)((long)local_a0 + (long)iVar3 * 0x10),&local_80);
    if (((int)local_98 != iVar13) && (iVar7 = (int)local_98, iVar13 != iVar3)) goto LAB_00bd2f30;
  }
  uStack_78 = param_3[1];
  local_80 = (char *)*param_3;
                    /* try { // try from 00bd2fa0 to 00bd2fa7 has its CatchHandler @ 00bd32fc */
  local_a8 = FUN_0121b4a8(&local_80);
  local_80 = ",";
  uStack_78._0_4_ = 1;
                    /* try { // try from 00bd2fc4 to 00bd2fd7 has its CatchHandler @ 00bd32f0 */
  FUN_008e2c88(&local_90,local_a0,(void *)((long)local_a0 + (long)(int)local_98 * 0x10),&local_80,
               &local_c0);
                    /* try { // try from 00bd2fd8 to 00bd2fdf has its CatchHandler @ 00bd32dc */
  local_b0 = FUN_0121b69c(&local_90);
  uStack_78 = CONCAT44(uStack_78._4_4_,7);
  local_80 = "default";
                    /* try { // try from 00bd2ff8 to 00bd2fff has its CatchHandler @ 00bd32a8 */
  local_c0 = FUN_0121b4a8(&local_80);
  local_b8 = 0;
                    /* try { // try from 00bd3008 to 00bd3017 has its CatchHandler @ 00bd3274 */
  FUN_0122c6c4(&local_80,&local_a8,&local_b0);
                    /* try { // try from 00bd3018 to 00bd3027 has its CatchHandler @ 00bd3264 */
  FUN_0099992c(param_1,&local_80,&local_c0);
  FUN_0122c6f4(&local_80);
  if (*(int *)(local_c0 + -4) != 0) {
    pvVar11 = (void *)(local_c0 + -8);
    iVar3 = FUN_013a0a00(0xffffffff,pvVar11);
    if (iVar3 == 1) {
      operator_delete__(pvVar11);
    }
  }
  if (*(int *)(local_b0 + -4) != 0) {
    pvVar11 = (void *)(local_b0 + -8);
    iVar3 = FUN_013a0a00(0xffffffff,pvVar11);
    if (iVar3 == 1) {
      operator_delete__(pvVar11);
    }
  }
  FUN_0121c4d4(&local_90);
  if (*(int *)(local_a8 + -4) != 0) {
    pvVar11 = (void *)(local_a8 + -8);
    iVar3 = FUN_013a0a00(0xffffffff,pvVar11);
    if (iVar3 == 1) {
      operator_delete__(pvVar11);
    }
  }
  iVar3 = (int)local_98;
joined_r0x00bd30c0:
  if (iVar3 != 0) {
    uVar9 = (long)iVar3 - 1;
    uVar2 = (uint)uVar9;
    local_98._4_4_ = (int)(local_98 >> 0x20);
    local_98 = CONCAT44(local_98._4_4_,uVar2);
    FUN_0121c4d4((void *)((long)local_a0 + uVar9 * 0x10));
    while (uVar2 != 0) {
      lVar4 = (long)(int)local_98;
      local_98._4_4_ = (int)(local_98 >> 0x20);
      local_98 = CONCAT44(local_98._4_4_,(int)(lVar4 + -1));
      FUN_0121c4d4((void *)((long)local_a0 + (lVar4 + -1) * 0x10));
      uVar2 = (int)uVar9 - 1;
      uVar9 = (ulong)uVar2;
    }
  }
  if (local_98._4_4_ != 0) {
    memset(local_a0,0,(long)local_98._4_4_ << 4);
  }
  if (local_a0 != (void *)0x0) {
    operator_delete__(local_a0);
  }
  return;
}

