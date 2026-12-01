// rea decompile_all
// name: FUN_01099750
// address: 0x1099750
// body: available
// range: 0x1099750-0x1099ca3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_01099750(undefined8 *param_1,long *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  ulong uVar5;
  int *piVar6;
  uint uVar7;
  undefined4 *puVar8;
  uint uVar9;
  ulong unaff_x27;
  undefined4 local_98 [6];
  ulong local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  
  puVar8 = (undefined4 *)*param_1;
  if (puVar8[6] != 0) {
    iVar4 = *(int *)((long)param_1 + 0xc);
    if (iVar4 == 0) {
      iVar4 = puVar8[1];
      *(int *)((long)param_1 + 0xc) = iVar4;
    }
    if (iVar4 == 0x5b) {
      iVar4 = puVar8[2];
      iVar2 = puVar8[6];
      if (iVar4 < 2) {
        iVar4 = 1;
      }
      iVar1 = iVar2;
      if (iVar4 <= iVar2) {
        iVar1 = iVar4;
      }
      puVar8[6] = iVar2 - iVar1;
      *(long *)(puVar8 + 4) = *(long *)(puVar8 + 4) + (long)iVar1;
      uStack_78 = *(undefined8 *)(puVar8 + 6);
      local_80 = *(ulong *)(puVar8 + 4);
      puVar8[1] = *puVar8;
      uVar3 = FUN_012238e0(puVar8 + 1,&local_80);
      puVar8[2] = uVar3;
      puVar8 = (undefined4 *)*param_1;
      *(int *)(param_1 + 1) = *(int *)(param_1 + 1) + 1;
      *(undefined4 *)((long)param_1 + 0xc) = 0;
      piVar6 = puVar8 + 6;
      if (*piVar6 != 0) {
        uVar5 = 0;
LAB_01099834:
        do {
          uVar9 = 2;
          if ((int)uVar5 == 0) {
            uVar7 = puVar8[1];
            uVar5 = (ulong)uVar7;
            *(uint *)((long)param_1 + 0xc) = uVar7;
            iVar4 = 0;
            if (uVar7 != 0) goto LAB_01099844;
          }
          else {
LAB_01099844:
            iVar4 = (int)uVar5;
            unaff_x27 = uVar5;
          }
          if ((0x20 < (uint)unaff_x27) || ((1L << (unaff_x27 & 0x3f) & 0x100002600U) == 0)) {
            if (puVar8[6] == 0) {
              return 0;
            }
            if (iVar4 == 0) {
              iVar4 = puVar8[1];
              *(int *)((long)param_1 + 0xc) = iVar4;
              if (iVar4 == 0) {
                return 0;
              }
            }
            if (iVar4 == 0x5b) {
              local_80 = CONCAT44(local_80._4_4_,2);
              uStack_78 = 0;
              uStack_70 = 0;
                    /* try { // try from 01099944 to 0109994f has its CatchHandler @ 01099cc0 */
              uVar5 = FUN_01099750(param_1,&uStack_78);
              if ((uVar5 & 1) == 0) goto LAB_01099bfc;
              iVar4 = (int)param_2[1];
              local_98[0] = 0;
              if (iVar4 == *(int *)((long)param_2 + 0xc)) {
                    /* try { // try from 01099968 to 01099977 has its CatchHandler @ 01099ca8 */
                FUN_008beac4(param_2,(long)iVar4,0,local_98);
              }
              else {
                puVar8 = (undefined4 *)(*param_2 + (long)iVar4 * 0x18);
                *puVar8 = 0;
                    /* try { // try from 01099a18 to 01099a1f has its CatchHandler @ 01099ca8 */
                FUN_0073ae24(puVar8,local_98);
                *(int *)(param_2 + 1) = (int)param_2[1] + 1;
              }
              FUN_01096620(local_98);
                    /* try { // try from 01099a48 to 01099a4f has its CatchHandler @ 01099cc0 */
              FUN_0073ae24(*param_2 + (long)(int)param_2[1] * 0x18 + -0x18,&local_80);
            }
            else if (iVar4 == 0x7b) {
              local_80 = CONCAT44(local_80._4_4_,3);
              uStack_78 = 0;
              uStack_70 = 0;
                    /* try { // try from 01099984 to 0109998f has its CatchHandler @ 01099cbc */
              uVar5 = FUN_01099cd8(param_1,&uStack_78);
              if ((uVar5 & 1) == 0) goto LAB_01099bfc;
              iVar4 = (int)param_2[1];
              local_98[0] = 0;
              if (iVar4 == *(int *)((long)param_2 + 0xc)) {
                    /* try { // try from 010999a8 to 010999b7 has its CatchHandler @ 01099ca4 */
                FUN_008beac4(param_2,(long)iVar4,0,local_98);
              }
              else {
                puVar8 = (undefined4 *)(*param_2 + (long)iVar4 * 0x18);
                *puVar8 = 0;
                    /* try { // try from 01099a64 to 01099a6b has its CatchHandler @ 01099ca4 */
                FUN_0073ae24(puVar8,local_98);
                *(int *)(param_2 + 1) = (int)param_2[1] + 1;
              }
              FUN_01096620(local_98);
                    /* try { // try from 01099a94 to 01099a9b has its CatchHandler @ 01099cbc */
              FUN_0073ae24(*param_2 + (long)(int)param_2[1] * 0x18 + -0x18,&local_80);
            }
            else {
              if (iVar4 == 0x5d) {
                if ((int)param_2[1] == 0) {
                  FUN_0109a6e4(param_1);
                  return 1;
                }
                return 0;
              }
              local_80 = local_80 & 0xffffffff00000000;
                    /* try { // try from 01099904 to 0109990f has its CatchHandler @ 01099cc4 */
              uVar5 = FUN_0109a44c(param_1,&local_80);
              if ((uVar5 & 1) == 0) {
LAB_01099bfc:
                FUN_01096620(&local_80);
                return 0;
              }
              iVar4 = (int)param_2[1];
              local_98[0] = 0;
              if (iVar4 == *(int *)((long)param_2 + 0xc)) {
                    /* try { // try from 01099928 to 01099937 has its CatchHandler @ 01099cac */
                FUN_008beac4(param_2,(long)iVar4,0,local_98);
              }
              else {
                puVar8 = (undefined4 *)(*param_2 + (long)iVar4 * 0x18);
                *puVar8 = 0;
                    /* try { // try from 010999cc to 010999d3 has its CatchHandler @ 01099cac */
                FUN_0073ae24(puVar8,local_98);
                *(int *)(param_2 + 1) = (int)param_2[1] + 1;
              }
              FUN_01096620(local_98);
                    /* try { // try from 010999fc to 01099a03 has its CatchHandler @ 01099cc4 */
              FUN_0073ae24(*param_2 + (long)(int)param_2[1] * 0x18 + -0x18,&local_80);
            }
            FUN_01096620(&local_80);
            puVar8 = (undefined4 *)*param_1;
            piVar6 = puVar8 + 6;
            if (*piVar6 == 0) {
              return 0;
            }
            uVar7 = *(uint *)((long)param_1 + 0xc);
            do {
              if (uVar7 == 0) {
                uVar7 = puVar8[1];
                *(uint *)((long)param_1 + 0xc) = uVar7;
                if (uVar7 != 0) goto LAB_01099ac8;
              }
              else {
LAB_01099ac8:
                uVar9 = uVar7;
              }
              if ((0x20 < uVar9) || ((1L << ((ulong)uVar9 & 0x3f) & 0x100002600U) == 0))
              goto LAB_01099b54;
              iVar4 = puVar8[2];
              iVar2 = *piVar6;
              if (iVar4 < 2) {
                iVar4 = 1;
              }
              iVar1 = iVar2;
              if (iVar4 <= iVar2) {
                iVar1 = iVar4;
              }
              *piVar6 = iVar2 - iVar1;
              *(long *)(puVar8 + 4) = *(long *)(puVar8 + 4) + (long)iVar1;
              uStack_78 = *(undefined8 *)(puVar8 + 6);
              local_80 = *(ulong *)(puVar8 + 4);
              puVar8[1] = *puVar8;
              uVar3 = FUN_012238e0(puVar8 + 1,&local_80);
              puVar8[2] = uVar3;
              puVar8 = (undefined4 *)*param_1;
              *(int *)(param_1 + 1) = *(int *)(param_1 + 1) + 1;
              *(undefined4 *)((long)param_1 + 0xc) = 0;
              uVar7 = 0;
              piVar6 = puVar8 + 6;
              if (*piVar6 == 0) {
                return 0;
              }
            } while( true );
          }
          iVar4 = puVar8[2];
          iVar2 = *piVar6;
          if (iVar4 < 2) {
            iVar4 = 1;
          }
          iVar1 = iVar2;
          if (iVar4 <= iVar2) {
            iVar1 = iVar4;
          }
          *piVar6 = iVar2 - iVar1;
          *(long *)(puVar8 + 4) = *(long *)(puVar8 + 4) + (long)iVar1;
          uStack_78 = *(undefined8 *)(puVar8 + 6);
          local_80 = *(ulong *)(puVar8 + 4);
          puVar8[1] = *puVar8;
          uVar3 = FUN_012238e0(puVar8 + 1,&local_80);
          puVar8[2] = uVar3;
          puVar8 = (undefined4 *)*param_1;
          *(int *)(param_1 + 1) = *(int *)(param_1 + 1) + 1;
          *(undefined4 *)((long)param_1 + 0xc) = 0;
          uVar5 = 0;
          piVar6 = puVar8 + 6;
        } while (*piVar6 != 0);
      }
    }
  }
  return 0;
LAB_01099b54:
  if (puVar8[6] == 0) {
    return 0;
  }
  uVar9 = *(uint *)((long)param_1 + 0xc);
  if (uVar9 == 0) {
    uVar9 = puVar8[1];
    *(uint *)((long)param_1 + 0xc) = uVar9;
    if (uVar9 == 0) {
      return 0;
    }
  }
  uVar5 = (ulong)uVar9;
  if (uVar9 == 0x2c) {
    iVar4 = puVar8[2];
    iVar2 = puVar8[6];
    if (iVar4 < 2) {
      iVar4 = 1;
    }
    iVar1 = iVar2;
    if (iVar4 <= iVar2) {
      iVar1 = iVar4;
    }
    puVar8[6] = iVar2 - iVar1;
    *(long *)(puVar8 + 4) = *(long *)(puVar8 + 4) + (long)iVar1;
    uStack_78 = *(undefined8 *)(puVar8 + 6);
    local_80 = *(ulong *)(puVar8 + 4);
    puVar8[1] = *puVar8;
    uVar3 = FUN_012238e0(puVar8 + 1,&local_80);
    puVar8[2] = uVar3;
    uVar5 = 0;
    *(int *)(param_1 + 1) = *(int *)(param_1 + 1) + 1;
    *(undefined4 *)((long)param_1 + 0xc) = 0;
  }
  else if (uVar9 == 0x5d) {
    iVar4 = puVar8[2];
    iVar2 = puVar8[6];
    if (iVar4 < 2) {
      iVar4 = 1;
    }
    iVar1 = iVar2;
    if (iVar4 <= iVar2) {
      iVar1 = iVar4;
    }
    puVar8[6] = iVar2 - iVar1;
    *(long *)(puVar8 + 4) = *(long *)(puVar8 + 4) + (long)iVar1;
    uStack_78 = *(undefined8 *)(puVar8 + 6);
    local_80 = *(ulong *)(puVar8 + 4);
    puVar8[1] = *puVar8;
    uVar3 = FUN_012238e0(puVar8 + 1,&local_80);
    puVar8[2] = uVar3;
    *(int *)(param_1 + 1) = *(int *)(param_1 + 1) + 1;
    *(undefined4 *)((long)param_1 + 0xc) = 0;
    return 1;
  }
  puVar8 = (undefined4 *)*param_1;
  piVar6 = puVar8 + 6;
  if (*piVar6 == 0) {
    return 0;
  }
  goto LAB_01099834;
}

