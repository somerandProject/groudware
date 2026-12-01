// rea decompile_all
// name: FUN_00d1dd80
// address: 0xd1dd80
// body: available
// range: 0xd1dd80-0xd1e1db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00d1dd80(long param_1,long *param_2)

{
  bool bVar1;
  uint uVar2;
  byte bVar3;
  long *plVar4;
  size_t sVar5;
  undefined4 uVar6;
  int iVar7;
  undefined8 uVar8;
  int iVar9;
  long *plVar10;
  long lVar11;
  int iVar12;
  long lVar13;
  long lVar14;
  long *local_1e8;
  int local_1e0;
  long *local_1d8;
  int local_1d0;
  long *local_1c8;
  int local_1c0;
  undefined4 uStack_1bc;
  undefined1 auStack_1b8 [248];
  long *local_c0;
  int local_b8;
  long *local_b0;
  int local_a8;
  long *local_a0;
  int local_98;
  int local_94;
  undefined8 local_90;
  undefined4 local_88;
  int local_80 [2];
  long *local_78;
  long **local_70;
  undefined4 local_68;
  long *local_60;
  int local_58;
  
  uVar2 = *(uint *)(param_2 + 1);
  if ((int)uVar2 < 0x30 || (uVar2 & 3) != 0) {
    return 0x10;
  }
  lVar11 = *param_2;
  local_90 = *(undefined8 *)(param_1 + 0xab0);
  local_80[0] = 0;
  local_88 = *(undefined4 *)(param_1 + 0xaa8);
  local_78 = (long *)0x0;
                    /* try { // try from 00d1dddc to 00d1dde7 has its CatchHandler @ 00d1e1f0 */
  FUN_00d1c8fc(&local_60,*(undefined4 *)(param_1 + 0x324),&local_90);
  plVar10 = local_60;
                    /* try { // try from 00d1de04 to 00d1de23 has its CatchHandler @ 00d1e1f8 */
  local_1c8 = (long *)(lVar11 + 0x24);
  local_1c0 = uVar2 - 0x24;
  (**(code **)(*local_60 + 0x10))(local_60,&local_1c8);
  (**(code **)(*plVar10 + 0x18))(plVar10,local_80);
  if (local_80[0] < 8) {
    (**(code **)(*plVar10 + 8))(plVar10);
  }
  else {
    lVar13 = *(long *)(lVar11 + 0xc);
    lVar14 = *local_78;
    (**(code **)(*plVar10 + 8))(plVar10);
    if (lVar14 == lVar13) {
                    /* try { // try from 00d1debc to 00d1dec7 has its CatchHandler @ 00d1e1dc */
      local_b0 = (long *)(lVar11 + 0x24);
      local_a8 = uVar2 - 0x24;
      FUN_0091fc80(&local_a0,&local_b0);
      iVar7 = local_98;
      uVar2 = local_98 + 0xe;
      if (-1 < (int)(local_98 - 1U)) {
        uVar2 = local_98 - 1U;
      }
      iVar12 = (uVar2 & 0xfffffff0) + 0x10;
      if (iVar12 < local_98) {
        local_98 = iVar12;
      }
      else if (local_98 < iVar12) {
        if (local_94 < iVar12) {
                    /* try { // try from 00d1df14 to 00d1df17 has its CatchHandler @ 00d1e1e0 */
          plVar4 = operator_new__((long)iVar12);
          local_58 = local_98;
          local_1c8 = local_a0;
          local_1c0 = local_98;
          local_60 = plVar4;
          FUN_0070e430(&local_60,&local_1c8);
          plVar10 = local_a0;
          sVar5 = (size_t)local_94;
          bVar1 = local_94 != 0;
          local_a0 = plVar4;
          local_94 = iVar12;
          if (bVar1) {
            memset(plVar10,0,sVar5);
          }
          if (plVar10 != (long *)0x0) {
            operator_delete__(plVar10);
          }
        }
        lVar13 = (long)local_98;
        sVar5 = iVar12 - lVar13;
        local_98 = iVar12;
        if ((int)sVar5 != 0) {
          memset((void *)((long)local_a0 + lVar13),0,sVar5);
        }
      }
      local_c0 = local_a0;
                    /* try { // try from 00d1dfa0 to 00d1e077 has its CatchHandler @ 00d1e1e0 */
      local_b8 = local_98;
      FUN_00b1a8e4(local_80,&local_c0);
      local_70 = &local_1c8;
      local_60 = (long *)(lVar11 + 0x14);
      plVar10 = *(long **)(param_1 + 0xac0);
      iVar12 = *(int *)(param_1 + 0xab8);
      local_1c8 = (long *)0x0;
      local_1c0 = 0;
      uStack_1bc = 0;
      local_68 = 0x10;
      local_58 = 0x10;
      FUN_0070e68c(&local_70,&local_60);
      local_60 = plVar10;
      local_58 = iVar12;
      FUN_01049c18(auStack_1b8,&local_60);
      if (local_80[0] != 0) {
        plVar4 = local_78;
        plVar10 = local_a0;
        iVar9 = local_80[0];
        iVar12 = local_98;
        do {
          local_1e8 = plVar4;
          local_1e0 = iVar9;
          local_1d8 = plVar10;
          local_1d0 = iVar12;
          FUN_00d1ca7c(&local_1c8,&local_1d8,&local_1e8);
          iVar12 = iVar12 + -0x10;
          plVar10 = plVar10 + 2;
          iVar9 = iVar9 + -0x10;
          plVar4 = plVar4 + 2;
        } while (iVar9 != 0);
      }
      FUN_01049bec(auStack_1b8);
      iVar12 = local_98;
      if (local_98 <= iVar7) {
        if (local_98 < iVar7) {
          if (local_94 < iVar7) {
            plVar4 = operator_new__((long)iVar7);
            local_58 = iVar12;
            local_1c8 = local_a0;
            local_1c0 = iVar12;
            local_60 = plVar4;
            FUN_0070e430(&local_60,&local_1c8);
            iVar9 = local_94;
            plVar10 = local_a0;
            sVar5 = (size_t)local_94;
            local_94 = iVar7;
            local_a0 = plVar4;
            local_98 = iVar12;
            if (iVar9 != 0) {
              memset(plVar10,0,sVar5);
            }
            if (plVar10 != (long *)0x0) {
              operator_delete__(plVar10);
            }
          }
          lVar11 = (long)local_98;
          sVar5 = iVar7 - lVar11;
          if ((int)sVar5 != 0) {
            local_98 = iVar7;
            memset((void *)((long)local_a0 + lVar11),0,sVar5);
            iVar7 = local_98;
          }
        }
        else {
          iVar7 = local_98;
        }
      }
      bVar3 = *(byte *)((long)local_a0 + 3);
      if (*(int *)((long)local_a0 + 4) == 0x20323342) {
        uVar6 = 1;
LAB_00d1e138:
        *(undefined4 *)(param_1 + 0x334) = uVar6;
        *(byte *)(param_1 + 0x7c0) = bVar3 >> 2 & 1;
        *(byte *)(param_1 + 0x7c1) = bVar3 >> 1 & 1;
        *(byte *)(param_1 + 0x7c2) = bVar3 & 1;
        if ((~*(uint *)(param_1 + 0x3ec) & 0x18) == 0) {
          if (0x27 < iVar7) {
            iVar7 = 0x28;
          }
          lVar11 = 0;
          do {
            if (-lVar11 == (long)(iVar7 + -8)) goto LAB_00d1e1b4;
            lVar13 = lVar11 + (long)(iVar7 + -8) + 7;
            lVar11 = lVar11 + -1;
          } while (*(char *)((long)local_a0 + lVar13) == '\0');
          if ((int)lVar11 != 0) {
            uVar8 = 0;
            uVar2 = (*(uint *)(local_a0 + 1) & 0xff00ff00) >> 8 |
                    (*(uint *)(local_a0 + 1) & 0xff00ff) << 8;
            *(uint *)(param_1 + 0x6c0) = uVar2 >> 0x10 | uVar2 << 0x10;
            goto LAB_00d1e1b8;
          }
        }
LAB_00d1e1b4:
        uVar8 = 0;
      }
      else {
        if (*(int *)((long)local_a0 + 4) == 0x36353242) {
          uVar6 = 2;
          goto LAB_00d1e138;
        }
        uVar8 = 0x10;
      }
LAB_00d1e1b8:
      local_98 = 0;
      if ((local_94 == 0) || (memset(local_a0,0,(long)local_94), local_a0 != (long *)0x0)) {
        operator_delete__(local_a0);
      }
      goto LAB_00d1de6c;
    }
  }
  uVar8 = 0x10;
LAB_00d1de6c:
  if (local_80[0] != 0) {
    memset(local_78,0,(long)local_80[0]);
  }
  local_80[0] = 0x7fffffff;
  if (local_78 != (long *)0x0) {
    operator_delete__(local_78);
  }
  return uVar8;
}

