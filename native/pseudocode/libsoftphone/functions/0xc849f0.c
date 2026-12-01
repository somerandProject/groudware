// rea decompile_all
// name: FUN_00c849f0
// address: 0xc849f0
// body: available
// range: 0xc849f0-0xc84de3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c849f0(long param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  int iVar11;
  void *local_118;
  undefined8 local_110;
  char *local_108;
  undefined4 local_100;
  undefined4 *local_f8;
  undefined4 local_f0;
  undefined4 *local_e8;
  undefined4 local_e0;
  undefined4 *local_d8;
  undefined4 local_d0;
  undefined4 *local_c8;
  undefined4 local_c0;
  undefined4 *local_b8;
  undefined4 local_b0;
  undefined4 *local_a8;
  undefined4 local_a0;
  void *local_98;
  undefined8 local_90;
  undefined4 *local_88;
  int local_80;
  undefined1 local_7c [4];
  undefined4 *local_78;
  undefined8 local_70;
  
  local_88 = (undefined4 *)local_7c;
  lVar8 = param_2[1];
  local_80 = 0;
  local_7c[0] = 0;
  local_90 = 0;
  local_98 = (void *)0x0;
  if ((int)lVar8 != 0) {
    lVar9 = 0;
    iVar11 = 0;
    lVar10 = *param_2;
    lVar1 = param_1 + 8;
    lVar6 = param_1;
    do {
      lVar2 = lVar10 + lVar9;
      if (*(char *)(lVar2 + 0x78) == '\0') {
        if ((((*(int *)(lVar2 + 0x10) == 0 || *(int *)(lVar2 + 0x20) == 0) ||
             (*(int *)(lVar10 + lVar9 + 0x30) == 0)) || (*(double *)(lVar10 + lVar9 + 0x60) == 0.0))
           || (*(double *)(lVar10 + lVar9 + 0x58) == 0.0)) {
          local_108 = "Source::CalendarSqlStorage::updateCalendarEvents, ERROR - invalid event!\n";
          local_100 = 0x49;
                    /* try { // try from 00c84af4 to 00c84afb has its CatchHandler @ 00c84e1c */
          lVar6 = FUN_00c30fe4(&local_108);
        }
        else {
                    /* try { // try from 00c84ba8 to 00c84bd7 has its CatchHandler @ 00c84e18 */
          FUN_00c84e3c(&local_b8,lVar6,lVar2);
          uVar4 = local_b0;
          local_78 = local_b8;
          local_b8 = (undefined4 *)0x0;
          local_b0 = 0;
          local_70._0_4_ = uVar4;
          FUN_0121c414(&local_a8,&local_78);
                    /* try { // try from 00c84bd8 to 00c84c0b has its CatchHandler @ 00c84e08 */
          FUN_00c84ee8(&local_d8,param_1,lVar2);
          uVar4 = local_d0;
          local_78 = local_d8;
          local_d8 = (undefined4 *)0x0;
          local_d0 = 0;
          local_70 = CONCAT44(local_70._4_4_,uVar4);
          FUN_0121c414(&local_c8,&local_78);
          local_e8 = &DAT_002bc31a;
          if (local_a8 != (undefined4 *)0x0) {
            local_e8 = local_a8;
          }
          local_e0 = local_a0;
                    /* try { // try from 00c84c24 to 00c84c53 has its CatchHandler @ 00c84df8 */
          FUN_0121d03c(&local_88,&local_e8);
          local_f8 = &DAT_002bc31a;
          if (local_c8 != (undefined4 *)0x0) {
            local_f8 = local_c8;
          }
          local_f0 = local_c0;
          FUN_0121d03c(&local_88,&local_f8);
          iVar11 = iVar11 + 1;
          FUN_0121c4d4(&local_c8);
          lVar6 = FUN_0121c4d4(&local_a8);
        }
      }
      else if ((int)local_90 == local_90._4_4_) {
        lVar6 = FUN_008b2610(&local_98,(long)(int)local_90,0,lVar2 + 8,1);
      }
      else {
                    /* try { // try from 00c84b10 to 00c84b7b has its CatchHandler @ 00c84e20 */
        lVar6 = FUN_0121c350((void *)((long)local_98 + (long)(int)local_90 * 0x10),
                             lVar10 + lVar9 + 8,0,0x7fffffff);
        local_90 = CONCAT44(local_90._4_4_,(int)local_90 + 1);
      }
      iVar5 = local_80;
      if (iVar11 == *(int *)(param_1 + 0x40)) {
        puVar3 = &DAT_002bc31a;
        if (local_88 != (undefined4 *)0x0) {
          puVar3 = local_88;
        }
        if ((local_80 != 0) && (uVar7 = FUN_00b68334(lVar1), (uVar7 & 1) != 0)) {
          local_70 = CONCAT44(local_70._4_4_,iVar5);
          local_78 = puVar3;
          uVar7 = FUN_00b68814(lVar1,&local_78,0,0);
          if ((uVar7 & 1) == 0) {
            FUN_00b68478(lVar1);
          }
          else {
                    /* try { // try from 00c84a64 to 00c84acf has its CatchHandler @ 00c84e20 */
            FUN_00b683d8(lVar1);
          }
        }
        local_70 = 0;
        local_78 = (undefined4 *)((long)&local_70 + 4);
        FUN_0121cd54(&local_88,&local_78,0,0x7fffffff);
        lVar6 = FUN_0121c4d4(&local_78);
        iVar11 = 0;
      }
      iVar5 = local_80;
      lVar9 = lVar9 + 0x80;
    } while ((long)(int)lVar8 * 0x80 != lVar9);
    if (local_80 != 0) {
      puVar3 = &DAT_002bc31a;
      if (local_88 != (undefined4 *)0x0) {
        puVar3 = local_88;
      }
                    /* try { // try from 00c84c80 to 00c84cd3 has its CatchHandler @ 00c84df4 */
      uVar7 = FUN_00b68334(lVar1);
      if ((uVar7 & 1) != 0) {
        local_70 = CONCAT44(local_70._4_4_,iVar5);
        local_78 = puVar3;
        uVar7 = FUN_00b68814(lVar1,&local_78,0,0);
        if ((uVar7 & 1) == 0) {
          FUN_00b68478(lVar1);
        }
        else {
          FUN_00b683d8(lVar1);
        }
      }
    }
  }
  if ((int)local_90 != 0) {
    FUN_006abc64(&local_118,&local_98);
                    /* try { // try from 00c84cd4 to 00c84cdf has its CatchHandler @ 00c84de4 */
    FUN_00c850e0(param_1,&local_118);
    if ((int)local_110 != 0) {
      iVar11 = (int)local_110 + -1;
      local_110 = CONCAT44(local_110._4_4_,iVar11);
      FUN_0121c4d4((void *)((long)local_118 + (long)iVar11 * 0x10));
      for (; iVar11 != 0; iVar11 = iVar11 + -1) {
        lVar8 = (long)(int)local_110;
        local_110._4_4_ = (int)((ulong)local_110 >> 0x20);
        local_110 = CONCAT44(local_110._4_4_,(int)(lVar8 + -1));
        FUN_0121c4d4((void *)((long)local_118 + (lVar8 + -1) * 0x10));
      }
    }
    if (local_110._4_4_ != 0) {
      memset(local_118,0,(long)local_110._4_4_ << 4);
    }
    if (local_118 != (void *)0x0) {
      operator_delete__(local_118);
    }
    local_118 = (void *)0xffffffffffffffff;
    local_110 = 0x3fffffff7fffffff;
    if ((int)local_90 != 0) {
      iVar11 = (int)local_90 + -1;
      local_90 = CONCAT44(local_90._4_4_,iVar11);
      FUN_0121c4d4((void *)((long)local_98 + (long)iVar11 * 0x10));
      for (; iVar11 != 0; iVar11 = iVar11 + -1) {
        lVar8 = (long)(int)local_90;
        local_90._4_4_ = (int)((ulong)local_90 >> 0x20);
        local_90 = CONCAT44(local_90._4_4_,(int)(lVar8 + -1));
        FUN_0121c4d4((void *)((long)local_98 + (lVar8 + -1) * 0x10));
      }
    }
  }
  if (local_90._4_4_ != 0) {
    memset(local_98,0,(long)local_90._4_4_ << 4);
  }
  if (local_98 != (void *)0x0) {
    operator_delete__(local_98);
  }
  FUN_0121c4d4(&local_88);
  return;
}

