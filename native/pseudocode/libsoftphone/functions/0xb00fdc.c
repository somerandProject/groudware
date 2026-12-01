// rea decompile_all
// name: FUN_00b00fdc
// address: 0xb00fdc
// body: available
// range: 0xb00fdc-0xb01607 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00b00fdc(long *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  uint uVar7;
  undefined4 *puVar8;
  void *pvVar9;
  void *pvVar10;
  void *local_108;
  undefined8 local_100;
  void *local_f8;
  undefined8 local_f0;
  undefined *local_e8;
  undefined4 local_e0;
  void *local_d8;
  undefined8 local_d0;
  undefined4 *local_c8;
  undefined8 local_c0;
  void *local_b8;
  undefined8 local_b0;
  undefined4 *local_a8;
  undefined4 local_a0;
  undefined1 local_9c [4];
  undefined4 *local_98;
  undefined8 local_90;
  undefined4 *local_88;
  undefined8 local_80;
  
  local_a8 = (undefined4 *)local_9c;
  local_a0 = 0;
  local_9c[0] = 0;
                    /* try { // try from 00b01020 to 00b0102b has its CatchHandler @ 00b01670 */
  (**(code **)(*param_1 + 0x28))(&local_c8);
  if ((int)local_b0 != 0) {
                    /* try { // try from 00b01044 to 00b0104f has its CatchHandler @ 00b01630 */
    FUN_0121d138((void *)((long)local_b8 + (long)((int)local_b0 + -1) * 0x10),0x32,1);
  }
                    /* try { // try from 00b01058 to 00b01063 has its CatchHandler @ 00b01668 */
  (**(code **)(*param_1 + 0x28))(&local_e8,param_1);
                    /* try { // try from 00b01064 to 00b0106b has its CatchHandler @ 00b0163c */
  iVar2 = FUN_012337f8(&local_c8);
  if (iVar2 == 2) {
                    /* try { // try from 00b0107c to 00b0109f has its CatchHandler @ 00b01638 */
    iVar2 = FUN_012337f8(&local_e8);
    if (iVar2 == 2) {
      lVar4 = FUN_01233898(&local_c8);
      lVar5 = FUN_01233898(&local_e8);
      if (lVar4 < lVar5) goto LAB_00b010a8;
    }
    local_98 = (undefined4 *)((long)&local_90 + 4);
    local_90 = 0;
                    /* try { // try from 00b01118 to 00b01123 has its CatchHandler @ 00b0160c */
    FUN_010816cc(&local_c8,&local_98,local_b0 & 0xffffffff);
    local_88 = &DAT_002bc31a;
    if (local_98 != (undefined4 *)0x0) {
      local_88 = local_98;
    }
    local_80 = CONCAT44(local_80._4_4_,(undefined4)local_90);
                    /* try { // try from 00b0113c to 00b01147 has its CatchHandler @ 00b01608 */
    uVar6 = FUN_0107fb68(&local_88,&local_a8);
    FUN_0121c4d4(&local_98);
    if ((uVar6 & 1) == 0) {
LAB_00b01174:
      iVar2 = 0;
      goto joined_r0x00b0116c;
    }
                    /* try { // try from 00b01158 to 00b01163 has its CatchHandler @ 00b01618 */
    FUN_00b017a8(param_1,&local_a8);
  }
  else {
LAB_00b010a8:
    local_98 = (undefined4 *)((long)&local_90 + 4);
    local_90 = 0;
                    /* try { // try from 00b010b8 to 00b010c3 has its CatchHandler @ 00b01620 */
    FUN_010816cc(&local_e8,&local_98,local_d0 & 0xffffffff);
    local_88 = &DAT_002bc31a;
    if (local_98 != (undefined4 *)0x0) {
      local_88 = local_98;
    }
    local_80 = CONCAT44(local_80._4_4_,(undefined4)local_90);
                    /* try { // try from 00b010dc to 00b010e7 has its CatchHandler @ 00b0161c */
    uVar6 = FUN_0107fb68(&local_88,&local_a8);
    FUN_0121c4d4(&local_98);
    if ((uVar6 & 1) == 0) goto LAB_00b01174;
                    /* try { // try from 00b010f8 to 00b01103 has its CatchHandler @ 00b01618 */
    FUN_00b016dc(param_1,&local_a8);
  }
  iVar2 = 1;
joined_r0x00b0116c:
  if ((int)local_d0 != 0) {
    iVar3 = (int)local_d0 + -1;
    local_d0._4_4_ = (int)(local_d0 >> 0x20);
    local_d0 = CONCAT44(local_d0._4_4_,iVar3);
    FUN_0121c4d4((void *)((long)local_d8 + (long)iVar3 * 0x10));
    for (; iVar3 != 0; iVar3 = iVar3 + -1) {
      lVar4 = (long)(int)local_d0;
      local_d0._4_4_ = (int)(local_d0 >> 0x20);
      local_d0 = CONCAT44(local_d0._4_4_,(int)(lVar4 + -1));
      FUN_0121c4d4((void *)((long)local_d8 + (lVar4 + -1) * 0x10));
    }
  }
  if (local_d0._4_4_ != 0) {
    memset(local_d8,0,(long)local_d0._4_4_ << 4);
  }
  if (local_d8 != (void *)0x0) {
    operator_delete__(local_d8);
  }
  local_d8 = (void *)0xffffffffffffffff;
  local_d0 = 0x3fffffff7fffffff;
  FUN_0121c4d4(&local_e8);
  if ((int)local_b0 != 0) {
    iVar3 = (int)local_b0 + -1;
    local_b0 = CONCAT44(local_b0._4_4_,iVar3);
    FUN_0121c4d4((void *)((long)local_b8 + (long)iVar3 * 0x10));
    for (; iVar3 != 0; iVar3 = iVar3 + -1) {
      lVar4 = (long)(int)local_b0;
      local_b0._4_4_ = (int)(local_b0 >> 0x20);
      local_b0 = CONCAT44(local_b0._4_4_,(int)(lVar4 + -1));
      FUN_0121c4d4((void *)((long)local_b8 + (lVar4 + -1) * 0x10));
    }
  }
  if (local_b0._4_4_ != 0) {
    memset(local_b8,0,(long)local_b0._4_4_ << 4);
  }
  if (local_b8 != (void *)0x0) {
    operator_delete__(local_b8);
  }
  local_b0 = 0x3fffffff7fffffff;
  local_b8 = (void *)0xffffffffffffffff;
  FUN_0121c4d4(&local_c8);
  if (iVar2 != 0) {
    local_88 = (undefined4 *)0x0;
    local_80 = 0;
    local_c8 = &DAT_002bc31a;
    if (local_a8 != (undefined4 *)0x0) {
      local_c8 = local_a8;
    }
    local_e8 = &DAT_002ad897;
    local_c0 = CONCAT44(local_c0._4_4_,local_a0);
    local_e0 = 1;
                    /* try { // try from 00b012a4 to 00b012bb has its CatchHandler @ 00b01610 */
    FUN_0121bea4(&local_88,&local_c8,&local_e8,0x7fffffff,1);
    if ((int)local_80 != 0) {
      puVar1 = local_88 + (long)(int)local_80 * 4;
      puVar8 = local_88;
      do {
                    /* try { // try from 00b012f8 to 00b0130b has its CatchHandler @ 00b01690 */
        FUN_0121c350(&local_98,puVar8,0,0x7fffffff);
        local_f8 = (void *)0x0;
        local_f0 = 0;
        local_e8 = &DAT_0029ee07;
        local_e0 = 1;
        local_c8 = &DAT_002bc31a;
        if (local_98 != (undefined4 *)0x0) {
          local_c8 = local_98;
        }
        local_c0 = CONCAT44(local_c0._4_4_,(undefined4)local_90);
                    /* try { // try from 00b01330 to 00b01347 has its CatchHandler @ 00b01688 */
        FUN_0121bea4(&local_f8,&local_c8,&local_e8,0x7fffffff,1);
        if ((int)local_f0 == 2) {
                    /* try { // try from 00b01358 to 00b0135f has its CatchHandler @ 00b01680 */
          iVar3 = FUN_00b02cf8(param_1 + 2,local_f8);
          lVar5 = param_1[3];
          local_108 = (void *)0x0;
          local_100 = 0;
          local_e0 = 1;
          lVar4 = 0;
          if (iVar3 != (int)lVar5) {
            lVar4 = param_1[2] + (long)iVar3 * 0x20 + 0x10;
          }
          local_c8 = &DAT_002bc31a;
          if (*(undefined4 **)((long)local_f8 + 0x10) != (undefined4 *)0x0) {
            local_c8 = *(undefined4 **)((long)local_f8 + 0x10);
          }
          local_c0 = CONCAT44(local_c0._4_4_,*(undefined4 *)((long)local_f8 + 0x18));
          local_e8 = &DAT_0028a274;
                    /* try { // try from 00b013b0 to 00b013c7 has its CatchHandler @ 00b0167c */
          FUN_0121bea4(&local_108,&local_c8,&local_e8,0x7fffffff,1);
          pvVar10 = local_f8;
          if (iVar3 == (int)lVar5) {
            local_c8 = (undefined4 *)0x0;
            local_c0 = 0;
            uVar6 = local_100 & 0xffffffff;
            pvVar9 = local_108;
            if ((int)local_100 != 0) {
              do {
                    /* try { // try from 00b013e4 to 00b013f3 has its CatchHandler @ 00b016a0 */
                FUN_00900d88(&local_c8,pvVar9,0);
                uVar6 = uVar6 - 1;
                pvVar9 = (void *)((long)pvVar9 + 0x10);
              } while (uVar6 != 0);
            }
                    /* try { // try from 00b01400 to 00b0140f has its CatchHandler @ 00b01678 */
            FUN_00b02e48(param_1 + 2,pvVar10,&local_c8);
            if ((int)local_c0 != 0) {
              iVar3 = (int)local_c0 + -1;
              local_c0 = CONCAT44(local_c0._4_4_,iVar3);
              FUN_0121c4d4(local_c8 + (long)iVar3 * 4);
              for (; iVar3 != 0; iVar3 = iVar3 + -1) {
                lVar4 = (long)(int)local_c0;
                local_c0._4_4_ = (int)((ulong)local_c0 >> 0x20);
                local_c0 = CONCAT44(local_c0._4_4_,(int)(lVar4 + -1));
                FUN_0121c4d4(local_c8 + (lVar4 + -1) * 4);
              }
            }
            if (local_c0._4_4_ != 0) {
              memset(local_c8,0,(long)local_c0._4_4_ << 4);
            }
            if (local_c8 != (undefined4 *)0x0) {
              operator_delete__(local_c8);
            }
LAB_00b014a0:
            if ((int)local_100 != 0) {
              iVar3 = (int)local_100 + -1;
              local_100 = CONCAT44(local_100._4_4_,iVar3);
              FUN_0121c4d4((void *)((long)local_108 + (long)iVar3 * 0x10));
              for (; iVar3 != 0; iVar3 = iVar3 + -1) {
                lVar4 = (long)(int)local_100;
                local_100._4_4_ = (int)(local_100 >> 0x20);
                local_100 = CONCAT44(local_100._4_4_,(int)(lVar4 + -1));
                FUN_0121c4d4((void *)((long)local_108 + (lVar4 + -1) * 0x10));
              }
            }
          }
          else {
            uVar6 = local_100 & 0xffffffff;
            if ((int)local_100 != 0) {
              pvVar10 = local_108;
              do {
                    /* try { // try from 00b01484 to 00b01493 has its CatchHandler @ 00b01698 */
                FUN_00900d88(lVar4,pvVar10,0);
                uVar6 = uVar6 - 1;
                pvVar10 = (void *)((long)pvVar10 + 0x10);
              } while (uVar6 != 0);
              goto LAB_00b014a0;
            }
          }
          if (local_100._4_4_ != 0) {
            memset(local_108,0,(long)local_100._4_4_ << 4);
          }
          if (local_108 != (void *)0x0) {
            operator_delete__(local_108);
          }
        }
        if ((int)local_f0 != 0) {
          uVar6 = (long)(int)local_f0 - 1;
          uVar7 = (uint)uVar6;
          local_f0 = CONCAT44(local_f0._4_4_,uVar7);
          FUN_0121c4d4((void *)((long)local_f8 + uVar6 * 0x10));
          while (uVar7 != 0) {
            lVar4 = (long)(int)local_f0;
            local_f0._4_4_ = (int)((ulong)local_f0 >> 0x20);
            local_f0 = CONCAT44(local_f0._4_4_,(int)(lVar4 + -1));
            FUN_0121c4d4((void *)((long)local_f8 + (lVar4 + -1) * 0x10));
            uVar7 = (int)uVar6 - 1;
            uVar6 = (ulong)uVar7;
          }
        }
        if (local_f0._4_4_ != 0) {
          memset(local_f8,0,(long)local_f0._4_4_ << 4);
        }
        if (local_f8 != (void *)0x0) {
          operator_delete__(local_f8);
        }
        FUN_0121c4d4(&local_98);
        puVar8 = puVar8 + 4;
      } while (puVar8 != puVar1);
      if ((int)local_80 != 0) {
        iVar3 = (int)local_80 + -1;
        local_80 = CONCAT44(local_80._4_4_,iVar3);
        FUN_0121c4d4(local_88 + (long)iVar3 * 4);
        for (; iVar3 != 0; iVar3 = iVar3 + -1) {
          lVar4 = (long)(int)local_80;
          local_80._4_4_ = (int)((ulong)local_80 >> 0x20);
          local_80 = CONCAT44(local_80._4_4_,(int)(lVar4 + -1));
          FUN_0121c4d4(local_88 + (lVar4 + -1) * 4);
        }
      }
    }
    if (local_80._4_4_ != 0) {
      memset(local_88,0,(long)local_80._4_4_ << 4);
    }
    if (local_88 != (undefined4 *)0x0) {
      operator_delete__(local_88);
    }
  }
  FUN_0121c4d4(&local_a8);
  return iVar2;
}

