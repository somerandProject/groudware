// rea decompile_all
// name: FUN_010a11f0
// address: 0x10a11f0
// body: available
// range: 0x10a11f0-0x10a1aa7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010a11f0(long *param_1,undefined8 *param_2,undefined8 *param_3)

{
  int iVar1;
  uint uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  size_t __n;
  undefined4 *puVar5;
  long lVar6;
  ulong uVar7;
  long *plVar8;
  ulong uVar9;
  long *local_a8;
  long *local_a0;
  long *local_98;
  void *local_90;
  undefined8 local_88;
  void *local_80;
  uint local_78;
  undefined4 *local_70;
  uint local_68;
  
  puVar3 = operator_new(0x40);
  local_68 = *(uint *)(param_2 + 1);
  puVar3[7] = 0;
  *(undefined4 *)(puVar3 + 6) = 0;
  *puVar3 = &PTR_FUN_013f2d48;
  puVar3[1] = &PTR_LAB_013f2d98;
  puVar3[3] = 0;
  puVar3[2] = 0;
  puVar3[5] = 0;
  puVar3[4] = 0;
  local_90 = (void *)0x0;
  local_88 = 0;
  if (local_68 != 0) {
    local_70 = (undefined4 *)*param_2;
    if ((int)local_68 < 1) {
      local_88 = (ulong)local_68;
      local_80 = (void *)0x0;
      local_78 = local_68;
      FUN_0070e430(&local_80,&local_70);
    }
    else {
                    /* try { // try from 010a1268 to 010a12c7 has its CatchHandler @ 010a1ae4 */
      FUN_008eb614(&local_90,&local_70);
    }
    if (1 < (int)(local_88._4_4_ - (int)local_88)) {
      local_78 = (int)local_88 + 2;
      local_88 = CONCAT44(local_88._4_4_,local_78);
      local_80 = local_90;
      local_70 = (undefined4 *)&DAT_00273027;
      local_68 = 2;
      FUN_0070e430(&local_80,&local_70);
      iVar1 = *(int *)(param_2 + 3);
      goto joined_r0x010a12cc;
    }
    local_68 = 2;
    local_70 = (undefined4 *)&DAT_00273027;
    FUN_008eb614(&local_90,&local_70);
  }
  iVar1 = *(int *)(param_2 + 3);
joined_r0x010a12cc:
  if (iVar1 != 0) {
    uVar9 = 0;
    do {
      if (uVar9 != 0) {
        if ((int)(local_88._4_4_ - (int)local_88) < 2) {
          local_70 = (undefined4 *)&DAT_00273027;
          local_68 = 2;
                    /* try { // try from 010a136c to 010a147f has its CatchHandler @ 010a1b58 */
          FUN_008eb614(&local_90,&local_70);
        }
        else {
          local_78 = (int)local_88 + 2;
          local_70 = (undefined4 *)&DAT_00273027;
          local_88 = CONCAT44(local_88._4_4_,local_78);
          local_80 = local_90;
          local_68 = 2;
          FUN_0070e430(&local_80,&local_70);
        }
      }
      if ((int)(local_88._4_4_ - (int)local_88) < 2) {
        local_68 = 2;
        local_70 = (undefined4 *)&DAT_002c1a3d;
        FUN_008eb614(&local_90,&local_70);
      }
      else {
        local_78 = (int)local_88 + 2;
        local_88 = CONCAT44(local_88._4_4_,local_78);
        local_70 = (undefined4 *)&DAT_002c1a3d;
        local_80 = local_90;
        local_68 = 2;
        FUN_0070e430(&local_80,&local_70);
      }
      local_68 = *(uint *)(param_3 + 1);
      local_70 = (undefined4 *)*param_3;
      if ((int)(local_88._4_4_ - (int)local_88) < (int)local_68) {
        FUN_008eb614(&local_90,&local_70);
      }
      else {
        local_78 = (int)local_88 + local_68;
        local_88 = CONCAT44(local_88._4_4_,local_78);
        local_80 = local_90;
        FUN_0070e430(&local_80,&local_70);
      }
      if ((int)(local_88._4_4_ - (int)local_88) < 2) {
        local_70 = (undefined4 *)&DAT_00273027;
        local_68 = 2;
        FUN_008eb614(&local_90,&local_70);
      }
      else {
        local_78 = (int)local_88 + 2;
        local_70 = (undefined4 *)&DAT_00273027;
        local_88 = CONCAT44(local_88._4_4_,local_78);
        local_80 = local_90;
        local_68 = 2;
        FUN_0070e430(&local_80,&local_70);
      }
      plVar8 = *(long **)(param_2[2] + uVar9 * 8);
      if ((int)plVar8[1] != 0) {
        uVar7 = 0;
        do {
          puVar5 = (undefined4 *)**(undefined8 **)(*plVar8 + uVar7 * 8);
          local_68 = puVar5[-1];
          local_70 = &DAT_002bc31a;
          if (puVar5 != (undefined4 *)0x0) {
            local_70 = puVar5;
          }
          if ((int)(local_88._4_4_ - (int)local_88) < (int)local_68) {
                    /* try { // try from 010a152c to 010a163f has its CatchHandler @ 010a1b5c */
            FUN_008eb614(&local_90,&local_70);
          }
          else {
            local_78 = (int)local_88 + local_68;
            local_88 = CONCAT44(local_88._4_4_,local_78);
            local_80 = local_90;
            FUN_0070e430(&local_80,&local_70);
          }
          if ((int)(local_88._4_4_ - (int)local_88) < 2) {
            local_70 = (undefined4 *)&DAT_002a204e;
            local_68 = 2;
            FUN_008eb614(&local_90,&local_70);
          }
          else {
            local_78 = (int)local_88 + 2;
            local_70 = (undefined4 *)&DAT_002a204e;
            local_88 = CONCAT44(local_88._4_4_,local_78);
            local_80 = local_90;
            local_68 = 2;
            FUN_0070e430(&local_80,&local_70);
          }
          puVar5 = *(undefined4 **)(*(long *)(*plVar8 + uVar7 * 8) + 8);
          local_68 = puVar5[-1];
          local_70 = &DAT_002bc31a;
          if (puVar5 != (undefined4 *)0x0) {
            local_70 = puVar5;
          }
          if ((int)(local_88._4_4_ - (int)local_88) < (int)local_68) {
            FUN_008eb614(&local_90,&local_70);
          }
          else {
            local_78 = (int)local_88 + local_68;
            local_88 = CONCAT44(local_88._4_4_,local_78);
            local_80 = local_90;
            FUN_0070e430(&local_80,&local_70);
          }
          if ((int)(local_88._4_4_ - (int)local_88) < 2) {
            local_70 = (undefined4 *)&DAT_00273027;
            local_68 = 2;
            FUN_008eb614(&local_90,&local_70);
          }
          else {
            local_78 = (int)local_88 + 2;
            local_70 = (undefined4 *)&DAT_00273027;
            local_88 = CONCAT44(local_88._4_4_,local_78);
            local_80 = local_90;
            local_68 = 2;
            FUN_0070e430(&local_80,&local_70);
          }
          uVar7 = uVar7 + 1;
        } while (uVar7 != *(uint *)(plVar8 + 1));
      }
      if ((int)(local_88._4_4_ - (int)local_88) < 2) {
        local_70 = (undefined4 *)&DAT_00273027;
        local_68 = 2;
                    /* try { // try from 010a165c to 010a1667 has its CatchHandler @ 010a1aec */
        FUN_008eb614(&local_90,&local_70);
      }
      else {
        local_78 = (int)local_88 + 2;
        local_70 = (undefined4 *)&DAT_00273027;
        local_88 = CONCAT44(local_88._4_4_,local_78);
        local_80 = local_90;
        local_68 = 2;
        FUN_0070e430(&local_80,&local_70);
      }
      lVar6 = *(long *)(param_2[2] + uVar9 * 8);
      if (*(long *)(lVar6 + 0x20) == 0) {
        local_68 = *(int *)(lVar6 + 0x18);
        local_70 = *(undefined4 **)(lVar6 + 0x10);
        if ((int)(local_88._4_4_ - (int)local_88) < (int)local_68) {
                    /* try { // try from 010a1760 to 010a176b has its CatchHandler @ 010a1ae8 */
          FUN_008eb614(&local_90,&local_70);
        }
        else {
          local_78 = (int)local_88 + local_68;
          local_88 = CONCAT44(local_88._4_4_,local_78);
          local_80 = local_90;
          FUN_0070e430(&local_80,&local_70);
        }
      }
      else {
                    /* try { // try from 010a16a4 to 010a16ab has its CatchHandler @ 010a1b54 */
        puVar4 = operator_new(0x28);
        *puVar4 = &PTR_FUN_013f2dd0;
        puVar4[1] = &PTR_LAB_013f2e20;
                    /* try { // try from 010a16c4 to 010a16cb has its CatchHandler @ 010a1b44 */
        FUN_008f20c8(puVar4 + 2,&local_90);
        local_98 = puVar4 + 1;
        puVar4[4] = 0;
                    /* try { // try from 010a16d8 to 010a16e3 has its CatchHandler @ 010a1b1c */
        FUN_010a1b80(puVar3,&local_98);
        if (local_98 != (long *)0x0) {
          (**(code **)(*local_98 + 8))();
        }
        local_98 = (long *)0xffffffffffffffff;
                    /* try { // try from 010a1714 to 010a171b has its CatchHandler @ 010a1b18 */
        (**(code **)(**(long **)(*(long *)(param_2[2] + uVar9 * 8) + 0x20) + 0x10))(&local_a0);
                    /* try { // try from 010a171c to 010a1727 has its CatchHandler @ 010a1af0 */
        FUN_010a1b80(puVar3,&local_a0);
        if (local_a0 != (long *)0x0) {
          (**(code **)(*local_a0 + 8))();
        }
        local_88 = local_88 & 0xffffffff00000000;
        local_a0 = (long *)0xffffffffffffffff;
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 != *(uint *)(param_2 + 3));
  }
  if ((int)(local_88._4_4_ - (int)local_88) < 2) {
    local_68 = 2;
    local_70 = (undefined4 *)&DAT_00273027;
                    /* try { // try from 010a17c0 to 010a19cf has its CatchHandler @ 010a1ae4 */
    FUN_008eb614(&local_90,&local_70);
  }
  else {
    local_78 = (int)local_88 + 2;
    local_88 = CONCAT44(local_88._4_4_,local_78);
    local_80 = local_90;
    local_70 = (undefined4 *)&DAT_00273027;
    local_68 = 2;
    FUN_0070e430(&local_80,&local_70);
  }
  if ((int)(local_88._4_4_ - (int)local_88) < 2) {
    local_68 = 2;
    local_70 = (undefined4 *)&DAT_002c1a3d;
    FUN_008eb614(&local_90,&local_70);
  }
  else {
    local_78 = (int)local_88 + 2;
    local_88 = CONCAT44(local_88._4_4_,local_78);
    local_70 = (undefined4 *)&DAT_002c1a3d;
    local_80 = local_90;
    local_68 = 2;
    FUN_0070e430(&local_80,&local_70);
  }
  local_68 = *(uint *)(param_3 + 1);
  local_70 = (undefined4 *)*param_3;
  if ((int)(local_88._4_4_ - (int)local_88) < (int)local_68) {
    FUN_008eb614(&local_90,&local_70);
  }
  else {
    local_78 = (int)local_88 + local_68;
    local_88 = CONCAT44(local_88._4_4_,local_78);
    local_80 = local_90;
    FUN_0070e430(&local_80,&local_70);
  }
  if ((int)(local_88._4_4_ - (int)local_88) < 2) {
    local_68 = 2;
    local_70 = (undefined4 *)&DAT_002c1a3d;
    FUN_008eb614(&local_90,&local_70);
    iVar1 = *(int *)(param_2 + 5);
  }
  else {
    local_78 = (int)local_88 + 2;
    local_88 = CONCAT44(local_88._4_4_,local_78);
    local_70 = (undefined4 *)&DAT_002c1a3d;
    local_80 = local_90;
    local_68 = 2;
    FUN_0070e430(&local_80,&local_70);
    iVar1 = *(int *)(param_2 + 5);
  }
  if (iVar1 != 0) {
    local_88._4_4_ = (uint)(local_88 >> 0x20);
    if ((int)(local_88._4_4_ - (int)local_88) < 2) {
      local_68 = 2;
      local_70 = (undefined4 *)&DAT_00273027;
      FUN_008eb614(&local_90,&local_70);
    }
    else {
      local_78 = (int)local_88 + 2;
      local_88 = CONCAT44(local_88._4_4_,local_78);
      local_70 = (undefined4 *)&DAT_00273027;
      local_68 = 2;
      local_80 = local_90;
      FUN_0070e430(&local_80,&local_70);
    }
    local_68 = *(uint *)(param_2 + 5);
    local_70 = (undefined4 *)param_2[4];
    if ((int)(local_88._4_4_ - (int)local_88) < (int)local_68) {
      FUN_008eb614(&local_90,&local_70);
    }
    else {
      local_78 = (int)local_88 + local_68;
      local_88 = CONCAT44(local_88._4_4_,local_78);
      local_80 = local_90;
      FUN_0070e430(&local_80,&local_70);
    }
  }
                    /* try { // try from 010a19fc to 010a1a03 has its CatchHandler @ 010a1ae0 */
  puVar4 = operator_new(0x28);
  *puVar4 = &PTR_FUN_013f2dd0;
  puVar4[1] = &PTR_LAB_013f2e20;
                    /* try { // try from 010a1a1c to 010a1a23 has its CatchHandler @ 010a1ad0 */
  FUN_008f20c8(puVar4 + 2,&local_90);
  local_a8 = puVar4 + 1;
  puVar4[4] = 0;
                    /* try { // try from 010a1a30 to 010a1a3b has its CatchHandler @ 010a1aa8 */
  FUN_010a1b80(puVar3,&local_a8);
  if (local_a8 != (long *)0x0) {
    (**(code **)(*local_a8 + 8))();
  }
  uVar2 = local_88._4_4_;
  __n = (size_t)(int)local_88._4_4_;
  local_88 = (ulong)local_88._4_4_ << 0x20;
  local_a8 = (long *)0xffffffffffffffff;
  *param_1 = (long)(puVar3 + 1);
  if (uVar2 != 0) {
    memset(local_90,0,__n);
  }
  if (local_90 != (void *)0x0) {
    operator_delete__(local_90);
  }
  return;
}

