// rea decompile_all
// name: FUN_01099cd8
// address: 0x1099cd8
// body: available
// range: 0x1099cd8-0x109a40f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_01099cd8(undefined8 *param_1,undefined8 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  ulong uVar4;
  undefined8 uVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  undefined4 *puVar10;
  ulong unaff_x24;
  ulong unaff_x28;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined1 *local_70;
  undefined4 local_68;
  undefined1 local_64 [4];
  
  puVar10 = (undefined4 *)*param_1;
  piVar7 = puVar10 + 6;
  if (*piVar7 == 0) {
    return 0;
  }
  uVar8 = *(uint *)((long)param_1 + 0xc);
  do {
    if (uVar8 == 0) {
      uVar8 = puVar10[1];
      *(uint *)((long)param_1 + 0xc) = uVar8;
      if (uVar8 != 0) goto LAB_01099d30;
    }
    else {
LAB_01099d30:
      unaff_x24 = (ulong)uVar8;
    }
    if ((0x20 < (uint)unaff_x24) || ((1L << (unaff_x24 & 0x3f) & 0x100002600U) == 0)) {
      if (puVar10[6] == 0) {
        return 0;
      }
      iVar6 = *(int *)((long)param_1 + 0xc);
      if (iVar6 == 0) {
        iVar6 = puVar10[1];
        *(int *)((long)param_1 + 0xc) = iVar6;
      }
      if (iVar6 != 0x7b) {
        return 0;
      }
      iVar6 = puVar10[2];
      iVar2 = puVar10[6];
      if (iVar6 < 2) {
        iVar6 = 1;
      }
      iVar1 = iVar2;
      if (iVar6 <= iVar2) {
        iVar1 = iVar6;
      }
      puVar10[6] = iVar2 - iVar1;
      *(long *)(puVar10 + 4) = *(long *)(puVar10 + 4) + (long)iVar1;
      uStack_88 = *(undefined8 *)(puVar10 + 6);
      local_90 = *(long *)(puVar10 + 4);
      puVar10[1] = *puVar10;
      uVar3 = FUN_012238e0(puVar10 + 1,&local_90);
      puVar10[2] = uVar3;
      *(int *)(param_1 + 1) = *(int *)(param_1 + 1) + 1;
      *(undefined4 *)((long)param_1 + 0xc) = 0;
      break;
    }
    iVar6 = puVar10[2];
    iVar2 = *piVar7;
    if (iVar6 < 2) {
      iVar6 = 1;
    }
    iVar1 = iVar2;
    if (iVar6 <= iVar2) {
      iVar1 = iVar6;
    }
    *piVar7 = iVar2 - iVar1;
    *(long *)(puVar10 + 4) = *(long *)(puVar10 + 4) + (long)iVar1;
    uStack_88 = *(undefined8 *)(puVar10 + 6);
    local_90 = *(long *)(puVar10 + 4);
    puVar10[1] = *puVar10;
    uVar3 = FUN_012238e0(puVar10 + 1,&local_90);
    puVar10[2] = uVar3;
    puVar10 = (undefined4 *)*param_1;
    *(int *)(param_1 + 1) = *(int *)(param_1 + 1) + 1;
    *(undefined4 *)((long)param_1 + 0xc) = 0;
    uVar8 = 0;
    piVar7 = puVar10 + 6;
    if (*piVar7 == 0) {
      return 0;
    }
  } while( true );
LAB_01099e84:
  puVar10 = (undefined4 *)*param_1;
  piVar7 = puVar10 + 6;
  if (*piVar7 != 0) {
    uVar8 = *(uint *)((long)param_1 + 0xc);
    do {
      if (uVar8 == 0) {
        uVar8 = puVar10[1];
        *(uint *)((long)param_1 + 0xc) = uVar8;
        if (uVar8 != 0) goto LAB_01099ea8;
      }
      else {
LAB_01099ea8:
        unaff_x28 = (ulong)uVar8;
      }
      if ((0x20 < (uint)unaff_x28) || ((1L << (unaff_x28 & 0x3f) & 0x100002600U) == 0)) {
        if (puVar10[6] != 0) {
          iVar6 = *(int *)((long)param_1 + 0xc);
          if (iVar6 == 0) {
            iVar6 = puVar10[1];
            *(int *)((long)param_1 + 0xc) = iVar6;
          }
          if (iVar6 == 0x7d) {
            iVar6 = puVar10[2];
            iVar2 = puVar10[6];
            if (iVar6 < 2) {
              iVar6 = 1;
            }
            iVar1 = iVar2;
            if (iVar6 <= iVar2) {
              iVar1 = iVar6;
            }
            puVar10[6] = iVar2 - iVar1;
            *(long *)(puVar10 + 4) = *(long *)(puVar10 + 4) + (long)iVar1;
            uStack_88 = *(undefined8 *)(puVar10 + 6);
            local_90 = *(long *)(puVar10 + 4);
            puVar10[1] = *puVar10;
            uVar3 = FUN_012238e0(puVar10 + 1,&local_90);
            puVar10[2] = uVar3;
            *(int *)(param_1 + 1) = *(int *)(param_1 + 1) + 1;
            *(undefined4 *)((long)param_1 + 0xc) = 0;
            return 1;
          }
        }
        break;
      }
      iVar6 = puVar10[2];
      iVar2 = *piVar7;
      if (iVar6 < 2) {
        iVar6 = 1;
      }
      iVar1 = iVar2;
      if (iVar6 <= iVar2) {
        iVar1 = iVar6;
      }
      *piVar7 = iVar2 - iVar1;
      *(long *)(puVar10 + 4) = *(long *)(puVar10 + 4) + (long)iVar1;
      uStack_88 = *(undefined8 *)(puVar10 + 6);
      local_90 = *(long *)(puVar10 + 4);
      puVar10[1] = *puVar10;
      uVar3 = FUN_012238e0(puVar10 + 1,&local_90);
      puVar10[2] = uVar3;
      puVar10 = (undefined4 *)*param_1;
      *(int *)(param_1 + 1) = *(int *)(param_1 + 1) + 1;
      *(undefined4 *)((long)param_1 + 0xc) = 0;
      uVar8 = 0;
      piVar7 = puVar10 + 6;
    } while (*piVar7 != 0);
  }
  local_68 = 0;
  local_64[0] = 0;
                    /* try { // try from 01099f3c to 01099f47 has its CatchHandler @ 0109a430 */
  local_70 = local_64;
  uVar4 = FUN_0109a764(param_1,&local_70);
  if ((uVar4 & 1) != 0) {
    puVar10 = (undefined4 *)*param_1;
    piVar7 = puVar10 + 6;
    if (*piVar7 != 0) {
      uVar8 = *(uint *)((long)param_1 + 0xc);
      do {
        if (uVar8 == 0) {
          uVar8 = puVar10[1];
          *(uint *)((long)param_1 + 0xc) = uVar8;
          if (uVar8 != 0) goto LAB_01099f70;
        }
        else {
LAB_01099f70:
          unaff_x28 = (ulong)uVar8;
        }
        if ((0x20 < (uint)unaff_x28) || ((1L << (unaff_x28 & 0x3f) & 0x100002600U) == 0))
        goto LAB_01099ffc;
        iVar6 = puVar10[2];
        iVar2 = *piVar7;
        if (iVar6 < 2) {
          iVar6 = 1;
        }
        iVar1 = iVar2;
        if (iVar6 <= iVar2) {
          iVar1 = iVar6;
        }
        *piVar7 = iVar2 - iVar1;
        *(long *)(puVar10 + 4) = *(long *)(puVar10 + 4) + (long)iVar1;
        uStack_88 = *(undefined8 *)(puVar10 + 6);
        local_90 = *(long *)(puVar10 + 4);
        puVar10[1] = *puVar10;
                    /* try { // try from 01099fcc to 01099fd3 has its CatchHandler @ 0109a438 */
        uVar3 = FUN_012238e0(puVar10 + 1,&local_90);
        puVar10[2] = uVar3;
        puVar10 = (undefined4 *)*param_1;
        *(int *)(param_1 + 1) = *(int *)(param_1 + 1) + 1;
        *(undefined4 *)((long)param_1 + 0xc) = 0;
        uVar8 = 0;
        piVar7 = puVar10 + 6;
        if (*piVar7 == 0) break;
      } while( true );
    }
  }
  goto LAB_0109a394;
LAB_01099ffc:
  if (puVar10[6] == 0) goto LAB_0109a394;
  iVar6 = *(int *)((long)param_1 + 0xc);
  if (iVar6 == 0) {
    iVar6 = puVar10[1];
    *(int *)((long)param_1 + 0xc) = iVar6;
  }
  if (iVar6 != 0x3a) goto LAB_0109a394;
  iVar6 = puVar10[2];
  iVar2 = puVar10[6];
  if (iVar6 < 2) {
    iVar6 = 1;
  }
  iVar1 = iVar2;
  if (iVar6 <= iVar2) {
    iVar1 = iVar6;
  }
  puVar10[6] = iVar2 - iVar1;
  *(long *)(puVar10 + 4) = *(long *)(puVar10 + 4) + (long)iVar1;
  uStack_88 = *(undefined8 *)(puVar10 + 6);
  local_90 = *(long *)(puVar10 + 4);
  puVar10[1] = *puVar10;
                    /* try { // try from 0109a05c to 0109a063 has its CatchHandler @ 0109a430 */
  uVar3 = FUN_012238e0(puVar10 + 1,&local_90);
  puVar10[2] = uVar3;
  puVar10 = (undefined4 *)*param_1;
  *(int *)(param_1 + 1) = *(int *)(param_1 + 1) + 1;
  *(undefined4 *)((long)param_1 + 0xc) = 0;
  piVar7 = puVar10 + 6;
  iVar6 = *piVar7;
  while( true ) {
    if (iVar6 == 0) goto LAB_0109a394;
    uVar9 = puVar10[1];
    *(uint *)((long)param_1 + 0xc) = uVar9;
    uVar8 = (uint)unaff_x28;
    if (uVar9 != 0) {
      uVar8 = uVar9;
    }
    unaff_x28 = (ulong)uVar8;
    if (0x20 < uVar8 || (1L << (unaff_x28 & 0x3f) & 0x100002600U) == 0) break;
    iVar6 = puVar10[2];
    iVar2 = *piVar7;
    if (iVar6 < 2) {
      iVar6 = 1;
    }
    iVar1 = iVar2;
    if (iVar6 <= iVar2) {
      iVar1 = iVar6;
    }
    *piVar7 = iVar2 - iVar1;
    *(long *)(puVar10 + 4) = *(long *)(puVar10 + 4) + (long)iVar1;
    uStack_88 = *(undefined8 *)(puVar10 + 6);
    local_90 = *(long *)(puVar10 + 4);
    puVar10[1] = *puVar10;
                    /* try { // try from 0109a0e8 to 0109a0ef has its CatchHandler @ 0109a434 */
    uVar3 = FUN_012238e0(puVar10 + 1,&local_90);
    puVar10[2] = uVar3;
    puVar10 = (undefined4 *)*param_1;
    *(int *)(param_1 + 1) = *(int *)(param_1 + 1) + 1;
    *(undefined4 *)((long)param_1 + 0xc) = 0;
    piVar7 = puVar10 + 6;
    iVar6 = *piVar7;
  }
  if (puVar10[6] == 0) goto LAB_0109a394;
  if (uVar9 == 0) {
    uVar9 = puVar10[1];
    *(uint *)((long)param_1 + 0xc) = uVar9;
    if (uVar9 == 0) goto LAB_0109a394;
  }
  local_90._4_4_ = (uint)((ulong)local_90 >> 0x20);
  if (uVar9 == 0x7b) {
    local_90 = CONCAT44(local_90._4_4_,3);
    uStack_88 = 0;
    uStack_80 = 0;
                    /* try { // try from 0109a198 to 0109a1bb has its CatchHandler @ 0109a414 */
    uVar4 = FUN_01099cd8(param_1,&uStack_88);
    if ((uVar4 & 1) == 0) goto LAB_0109a38c;
    uVar5 = FUN_009018c4(param_2,&local_70);
    FUN_0073ae24(uVar5,&local_90);
  }
  else if (uVar9 == 0x5b) {
    local_90 = CONCAT44(local_90._4_4_,2);
    uStack_88 = 0;
    uStack_80 = 0;
                    /* try { // try from 0109a168 to 0109a18b has its CatchHandler @ 0109a41c */
    uVar4 = FUN_01099750(param_1,&uStack_88);
    if ((uVar4 & 1) == 0) {
LAB_0109a38c:
      FUN_01096620(&local_90);
      goto LAB_0109a394;
    }
    uVar5 = FUN_009018c4(param_2,&local_70);
    FUN_0073ae24(uVar5,&local_90);
  }
  else {
    local_90 = (ulong)local_90._4_4_ << 0x20;
                    /* try { // try from 0109a1c4 to 0109a1e7 has its CatchHandler @ 0109a418 */
    uVar4 = FUN_0109a44c(param_1,&local_90);
    if ((uVar4 & 1) == 0) goto LAB_0109a38c;
    uVar5 = FUN_009018c4(param_2,&local_70);
    FUN_0073ae24(uVar5,&local_90);
  }
  FUN_01096620(&local_90);
  puVar10 = (undefined4 *)*param_1;
  piVar7 = puVar10 + 6;
  if (*piVar7 != 0) {
    uVar8 = *(uint *)((long)param_1 + 0xc);
    do {
      if (uVar8 == 0) {
        uVar8 = puVar10[1];
        *(uint *)((long)param_1 + 0xc) = uVar8;
        if (uVar8 != 0) goto LAB_0109a214;
      }
      else {
LAB_0109a214:
        unaff_x28 = (ulong)uVar8;
      }
      if ((0x20 < (uint)unaff_x28) || ((1L << (unaff_x28 & 0x3f) & 0x100002600U) == 0))
      goto LAB_0109a2a0;
      iVar6 = puVar10[2];
      iVar2 = *piVar7;
      if (iVar6 < 2) {
        iVar6 = 1;
      }
      iVar1 = iVar2;
      if (iVar6 <= iVar2) {
        iVar1 = iVar6;
      }
      *piVar7 = iVar2 - iVar1;
      *(long *)(puVar10 + 4) = *(long *)(puVar10 + 4) + (long)iVar1;
      uStack_88 = *(undefined8 *)(puVar10 + 6);
      local_90 = *(long *)(puVar10 + 4);
      puVar10[1] = *puVar10;
                    /* try { // try from 0109a270 to 0109a277 has its CatchHandler @ 0109a42c */
      uVar3 = FUN_012238e0(puVar10 + 1,&local_90);
      puVar10[2] = uVar3;
      puVar10 = (undefined4 *)*param_1;
      *(int *)(param_1 + 1) = *(int *)(param_1 + 1) + 1;
      *(undefined4 *)((long)param_1 + 0xc) = 0;
      uVar8 = 0;
      piVar7 = puVar10 + 6;
      if (*piVar7 == 0) break;
    } while( true );
  }
  goto LAB_0109a394;
LAB_0109a2a0:
  if (puVar10[6] == 0) goto LAB_0109a394;
  iVar6 = *(int *)((long)param_1 + 0xc);
  if (iVar6 == 0) {
    iVar6 = puVar10[1];
    *(int *)((long)param_1 + 0xc) = iVar6;
    if (iVar6 == 0) goto LAB_0109a394;
  }
  if (iVar6 != 0x2c) {
    if (iVar6 == 0x7d) {
      iVar6 = puVar10[2];
      iVar2 = puVar10[6];
      if (iVar6 < 2) {
        iVar6 = 1;
      }
      iVar1 = iVar2;
      if (iVar6 <= iVar2) {
        iVar1 = iVar6;
      }
      puVar10[6] = iVar2 - iVar1;
      *(long *)(puVar10 + 4) = *(long *)(puVar10 + 4) + (long)iVar1;
      uStack_88 = *(undefined8 *)(puVar10 + 6);
      local_90 = *(long *)(puVar10 + 4);
      puVar10[1] = *puVar10;
                    /* try { // try from 0109a3e8 to 0109a3ef has its CatchHandler @ 0109a410 */
      uVar3 = FUN_012238e0(puVar10 + 1,&local_90);
      puVar10[2] = uVar3;
      *(int *)(param_1 + 1) = *(int *)(param_1 + 1) + 1;
      *(undefined4 *)((long)param_1 + 0xc) = 0;
      FUN_0121c4d4(&local_70);
      return 1;
    }
LAB_0109a394:
    FUN_0121c4d4(&local_70);
    return 0;
  }
  iVar6 = puVar10[2];
  iVar2 = puVar10[6];
  if (iVar6 < 2) {
    iVar6 = 1;
  }
  iVar1 = iVar2;
  if (iVar6 <= iVar2) {
    iVar1 = iVar6;
  }
  puVar10[6] = iVar2 - iVar1;
  *(long *)(puVar10 + 4) = *(long *)(puVar10 + 4) + (long)iVar1;
  uStack_88 = *(undefined8 *)(puVar10 + 6);
  local_90 = *(long *)(puVar10 + 4);
  puVar10[1] = *puVar10;
                    /* try { // try from 0109a304 to 0109a30b has its CatchHandler @ 0109a430 */
  uVar3 = FUN_012238e0(puVar10 + 1,&local_90);
  puVar10[2] = uVar3;
  *(int *)(param_1 + 1) = *(int *)(param_1 + 1) + 1;
  *(undefined4 *)((long)param_1 + 0xc) = 0;
  FUN_0121c4d4(&local_70);
  goto LAB_01099e84;
}

