// rea decompile_all
// name: FUN_00a16db4
// address: 0xa16db4
// body: available
// range: 0xa16db4-0xa171eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a16db4(long param_1,undefined8 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  void *pvVar4;
  long *plVar5;
  void *pvVar6;
  long lVar7;
  long lVar8;
  undefined1 auStack_a0 [16];
  void *local_90;
  undefined8 local_88;
  undefined4 *local_80;
  undefined8 local_78;
  void *local_70;
  int local_68;
  int local_64;
  long *local_60;
  undefined8 local_58;
  undefined4 *local_50;
  int local_48;
  
  local_60 = (long *)0x0;
  local_58 = 0;
                    /* try { // try from 00a16dd4 to 00a16ddf has its CatchHandler @ 00a171f0 */
  thunk_FUN_00b6a01c(&local_70,param_2);
  if (local_68 != 0) {
    lVar8 = (long)local_68 << 4;
    pvVar4 = local_70;
    do {
                    /* try { // try from 00a16e10 to 00a16e23 has its CatchHandler @ 00a17280 */
      FUN_0121c350(&local_80,pvVar4,0,0x7fffffff);
      local_50 = &DAT_002bc31a;
      if (local_80 != (undefined4 *)0x0) {
        local_50 = local_80;
      }
      local_48 = (int)local_78;
                    /* try { // try from 00a16e3c to 00a16e43 has its CatchHandler @ 00a17270 */
      local_90 = (void *)FUN_0121b4a8(&local_50);
                    /* try { // try from 00a16e48 to 00a16e57 has its CatchHandler @ 00a1723c */
      FUN_009ff10c(&local_60,&local_90,0);
      if (*(int *)((long)local_90 + -4) != 0) {
        pvVar6 = (void *)((long)local_90 + -8);
        iVar1 = FUN_013a0a00(0xffffffff,pvVar6);
        if (iVar1 == 1) {
          operator_delete__(pvVar6);
        }
      }
      FUN_0121c4d4(&local_80);
      pvVar4 = (void *)((long)pvVar4 + 0x10);
      lVar8 = lVar8 + -0x10;
    } while (lVar8 != 0);
  }
  if ((*(int *)(*(long *)(param_1 + 0x308) + 0xfe0) != 0) &&
     (lVar8 = *(long *)(param_1 + 0xaf0), *(int *)(lVar8 + 0x18) == 2)) {
    local_80 = (undefined4 *)0x0;
    local_78 = 0;
    local_90 = (void *)0x0;
    local_88 = 0;
    if ((int)local_58 != 0) {
      lVar7 = (long)(int)local_58 << 3;
      plVar5 = local_60;
      do {
        puVar3 = (undefined4 *)*plVar5;
        local_50 = &DAT_002bc31a;
        if (puVar3 != (undefined4 *)0x0) {
          local_50 = puVar3;
        }
        local_48 = puVar3[-1];
                    /* try { // try from 00a16f0c to 00a16f13 has its CatchHandler @ 00a17224 */
        iVar1 = FUN_00cb2abc(lVar8 + 0x70,&local_50);
        if ((*(int *)(lVar8 + 0x78) <= iVar1) || (*(long *)(lVar8 + 0x70) == 0)) {
          puVar3 = (undefined4 *)*plVar5;
          lVar8 = *(long *)(param_1 + 0xaf0);
          local_50 = &DAT_002bc31a;
          if (puVar3 != (undefined4 *)0x0) {
            local_50 = puVar3;
          }
          local_48 = puVar3[-1];
                    /* try { // try from 00a16f48 to 00a16f4f has its CatchHandler @ 00a1720c */
          iVar1 = FUN_00cb2abc(lVar8 + 0x38,&local_50);
          if ((iVar1 < *(int *)(lVar8 + 0x40)) && (*(long *)(lVar8 + 0x38) != 0)) {
                    /* try { // try from 00a16ed4 to 00a16edf has its CatchHandler @ 00a1720c */
            FUN_00a1d168(&local_80,*(long *)(lVar8 + 0x38) + (long)iVar1 * 0x20 + 0x10,0);
          }
          else {
            puVar3 = (undefined4 *)*plVar5;
            local_50 = &DAT_002bc31a;
            if (puVar3 != (undefined4 *)0x0) {
              local_50 = puVar3;
            }
            local_48 = puVar3[-1];
                    /* try { // try from 00a16f7c to 00a16f87 has its CatchHandler @ 00a17208 */
            FUN_0121c414(auStack_a0,&local_50);
                    /* try { // try from 00a16f88 to 00a16f97 has its CatchHandler @ 00a171f8 */
            FUN_00a1d2f0(&local_80,auStack_a0,0);
            FUN_0121c4d4(auStack_a0);
          }
        }
        plVar5 = plVar5 + 1;
        lVar8 = *(long *)(param_1 + 0xaf0);
        lVar7 = lVar7 + -8;
      } while (lVar7 != 0);
    }
    if (*(int *)(lVar8 + 0x78) != 0) {
      lVar7 = *(long *)(lVar8 + 0x70);
      lVar8 = (long)*(int *)(lVar8 + 0x78) << 5;
      do {
                    /* try { // try from 00a16fcc to 00a16fd7 has its CatchHandler @ 00a17220 */
        FUN_00cb29c0(&local_50,lVar7);
        if (local_48 != 0) {
                    /* try { // try from 00a16fe0 to 00a17007 has its CatchHandler @ 00a17210 */
          iVar1 = FUN_00a28fe4(&local_60,&local_50);
          if (iVar1 == (int)local_58) {
            FUN_00a1d168(&local_90,lVar7 + 0x10,0);
          }
        }
        FUN_0121c4d4(&local_50);
        lVar7 = lVar7 + 0x20;
        lVar8 = lVar8 + -0x20;
      } while (lVar8 != 0);
      lVar8 = *(long *)(param_1 + 0xaf0);
    }
                    /* try { // try from 00a17014 to 00a1702b has its CatchHandler @ 00a171ec */
    FUN_00cb0db4(lVar8 + 0x10,&local_80);
    FUN_00cb0fa8(*(long *)(param_1 + 0xaf0) + 0x10,&local_90);
    if ((int)local_88 != 0) {
      iVar1 = (int)local_88 + -1;
      local_88 = CONCAT44(local_88._4_4_,iVar1);
      FUN_0121c4d4((void *)((long)local_90 + (long)iVar1 * 0x10));
      for (; iVar1 != 0; iVar1 = iVar1 + -1) {
        lVar8 = (long)(int)local_88;
        local_88._4_4_ = (int)((ulong)local_88 >> 0x20);
        local_88 = CONCAT44(local_88._4_4_,(int)(lVar8 + -1));
        FUN_0121c4d4((void *)((long)local_90 + (lVar8 + -1) * 0x10));
      }
    }
    if (local_88._4_4_ != 0) {
      memset(local_90,0,(long)local_88._4_4_ << 4);
    }
    if (local_90 != (void *)0x0) {
      operator_delete__(local_90);
    }
    if ((int)local_78 != 0) {
      iVar1 = (int)local_78 + -1;
      local_78 = CONCAT44(local_78._4_4_,iVar1);
      FUN_0121c4d4(local_80 + (long)iVar1 * 4);
      for (; iVar1 != 0; iVar1 = iVar1 + -1) {
        lVar8 = (long)(int)local_78;
        local_78._4_4_ = (int)((ulong)local_78 >> 0x20);
        local_78 = CONCAT44(local_78._4_4_,(int)(lVar8 + -1));
        FUN_0121c4d4(local_80 + (lVar8 + -1) * 4);
      }
    }
    if (local_78._4_4_ != 0) {
      memset(local_80,0,(long)local_78._4_4_ << 4);
    }
    if (local_80 != (undefined4 *)0x0) {
      operator_delete__(local_80);
    }
  }
  if (local_68 != 0) {
    iVar1 = local_68 + -1;
    local_68 = iVar1;
    FUN_0121c4d4((void *)((long)local_70 + (long)iVar1 * 0x10));
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      lVar8 = (long)local_68;
      local_68 = (int)(lVar8 + -1);
      FUN_0121c4d4((void *)((long)local_70 + (lVar8 + -1) * 0x10));
    }
  }
  if (local_64 != 0) {
    memset(local_70,0,(long)local_64 << 4);
  }
  if (local_70 != (void *)0x0) {
    operator_delete__(local_70);
  }
  if ((int)local_58 != 0) {
    iVar1 = (int)local_58;
    while( true ) {
      iVar1 = iVar1 + -1;
      lVar8 = (long)(int)local_58;
      local_58 = CONCAT44(local_58._4_4_,(int)(lVar8 + -1));
      if (*(int *)(local_60[lVar8 + -1] + -4) != 0) {
        pvVar4 = (void *)(local_60[lVar8 + -1] + -8);
        iVar2 = FUN_013a0a00(0xffffffff,pvVar4);
        if (iVar2 == 1) {
          operator_delete__(pvVar4);
        }
      }
      if (iVar1 == 0) break;
    }
  }
  if (local_58._4_4_ != 0) {
    memset(local_60,0,(long)local_58._4_4_ << 3);
  }
  if (local_60 != (long *)0x0) {
    operator_delete__(local_60);
  }
  return;
}

