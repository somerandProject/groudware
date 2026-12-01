// rea decompile_all
// name: FUN_00ae13d8
// address: 0xae13d8
// body: available
// range: 0xae13d8-0xae17d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00ae13d8(long param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  void *pvVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  size_t __n;
  ulong uVar8;
  undefined8 uVar9;
  int iVar10;
  long lVar11;
  int *piVar12;
  void *local_c0;
  undefined8 local_b8;
  char *local_b0;
  undefined4 local_a8;
  undefined4 *local_a0;
  int local_98;
  char *local_90;
  undefined4 local_88;
  undefined4 *local_80;
  undefined4 local_78;
  undefined4 *local_70;
  undefined8 uStack_68;
  
  if ((*(int *)(param_2 + 1) == 0) && (*(int *)(param_3 + 1) == 0)) {
    return 1;
  }
  (**(code **)(**(long **)(param_1 + 0x408) + 0x2a8))(&local_a0);
  if (local_98 == 0) {
    local_a8 = 0x1b;
    local_b0 = "current WIFI SSID is empty\n";
                    /* try { // try from 00ae1618 to 00ae161f has its CatchHandler @ 00ae17f4 */
    FUN_00c30fe4(&local_b0);
    uVar9 = 1;
  }
  else {
    if (*(int *)(param_3 + 1) != 0) {
      uStack_68 = param_3[1];
      local_70 = (undefined4 *)*param_3;
      local_c0 = (void *)0x0;
      local_b8 = 0;
      local_80 = (undefined4 *)&DAT_0028a274;
      local_78 = 1;
                    /* try { // try from 00ae1454 to 00ae146b has its CatchHandler @ 00ae17fc */
      FUN_0121bea4(&local_c0,&local_70,&local_80,0x7fffffff,1);
      iVar3 = local_98;
      pvVar4 = local_c0;
      lVar11 = (long)(int)local_b8;
      if ((int)local_b8 != 0) {
        iVar6 = 0;
        __n = (size_t)local_98;
        iVar10 = -(int)local_b8;
        puVar1 = &DAT_002bc31a;
        if (local_a0 != (undefined4 *)0x0) {
          puVar1 = local_a0;
        }
        piVar12 = (int *)((long)local_c0 + lVar11 * 0x10 + -8);
        do {
          puVar2 = &DAT_002bc31a;
          if (*(undefined4 **)(piVar12 + -2) != (undefined4 *)0x0) {
            puVar2 = *(undefined4 **)(piVar12 + -2);
          }
          if ((*piVar12 == iVar3) &&
             ((iVar3 == 0 || (iVar5 = memcmp(puVar2,puVar1,__n), iVar5 == 0)))) {
            if (iVar6 != 1) {
              local_88 = 0x21;
              local_90 = "current WIFI SSID %{} disallowed\n";
                    /* try { // try from 00ae1708 to 00ae1717 has its CatchHandler @ 00ae17d8 */
              FUN_00652d10(&local_80,&local_90,&local_a0);
              local_70 = &DAT_002bc31a;
              if (local_80 != (undefined4 *)0x0) {
                local_70 = local_80;
              }
              uStack_68 = CONCAT44(uStack_68._4_4_,local_78);
                    /* try { // try from 00ae1730 to 00ae1737 has its CatchHandler @ 00ae17d4 */
              FUN_00c30fe4(&local_70);
              FUN_0121c4d4(&local_80);
              if ((int)local_b8 != 0) {
                iVar3 = (int)local_b8 + -1;
                local_b8 = CONCAT44(local_b8._4_4_,iVar3);
                FUN_0121c4d4((void *)((long)local_c0 + (long)iVar3 * 0x10));
                for (; iVar3 != 0; iVar3 = iVar3 + -1) {
                  lVar11 = (long)(int)local_b8;
                  local_b8._4_4_ = (int)((ulong)local_b8 >> 0x20);
                  local_b8 = CONCAT44(local_b8._4_4_,(int)(lVar11 + -1));
                  FUN_0121c4d4((void *)((long)local_c0 + (lVar11 + -1) * 0x10));
                }
              }
              if (local_b8._4_4_ != 0) {
                memset(local_c0,0,(long)local_b8._4_4_ << 4);
              }
              if (local_c0 != (void *)0x0) {
                operator_delete__(local_c0);
              }
              uVar9 = 0;
              goto LAB_00ae17a8;
            }
            break;
          }
          iVar6 = iVar6 + -1;
          piVar12 = piVar12 + -4;
        } while (iVar10 != iVar6);
        uVar8 = lVar11 - 1;
        uVar7 = (uint)uVar8;
        local_b8 = CONCAT44(local_b8._4_4_,uVar7);
        FUN_0121c4d4((void *)((long)pvVar4 + uVar8 * 0x10));
        while (uVar7 != 0) {
          lVar11 = (long)(int)local_b8;
          local_b8._4_4_ = (int)((ulong)local_b8 >> 0x20);
          local_b8 = CONCAT44(local_b8._4_4_,(int)(lVar11 + -1));
          FUN_0121c4d4((void *)((long)local_c0 + (lVar11 + -1) * 0x10));
          uVar7 = (int)uVar8 - 1;
          uVar8 = (ulong)uVar7;
        }
      }
      if (local_b8._4_4_ != 0) {
        memset(local_c0,0,(long)local_b8._4_4_ << 4);
      }
      if (local_c0 != (void *)0x0) {
        operator_delete__(local_c0);
      }
    }
    uVar9 = 1;
    if (*(int *)(param_2 + 1) != 0) {
      uStack_68 = param_2[1];
      local_70 = (undefined4 *)*param_2;
      local_c0 = (void *)0x0;
      local_b8 = 0;
      local_80 = (undefined4 *)&DAT_0028a274;
      local_78 = 1;
                    /* try { // try from 00ae1560 to 00ae1577 has its CatchHandler @ 00ae17f0 */
      FUN_0121bea4(&local_c0,&local_70,&local_80,0x7fffffff,1);
      iVar3 = (int)local_b8;
      if ((int)local_b8 == 0) {
        uVar9 = 1;
      }
      else {
        iVar10 = 0;
        puVar1 = &DAT_002bc31a;
        if (local_a0 != (undefined4 *)0x0) {
          puVar1 = local_a0;
        }
        piVar12 = (int *)((long)local_c0 + (long)(int)local_b8 * 0x10 + -8);
        do {
          puVar2 = &DAT_002bc31a;
          if (*(undefined4 **)(piVar12 + -2) != (undefined4 *)0x0) {
            puVar2 = *(undefined4 **)(piVar12 + -2);
          }
          if ((*piVar12 == local_98) &&
             ((local_98 == 0 || (iVar6 = memcmp(puVar2,puVar1,(long)local_98), iVar6 == 0)))) {
            if (iVar10 != -1) {
              uVar9 = 1;
              goto joined_r0x00ae15fc;
            }
            break;
          }
          iVar10 = iVar10 + 1;
          piVar12 = piVar12 + -4;
        } while (iVar3 != iVar10);
        local_88 = 0x22;
        local_90 = "current WIFI SSID %{} not allowed\n";
                    /* try { // try from 00ae1644 to 00ae1653 has its CatchHandler @ 00ae17ec */
        FUN_00652d10(&local_80,&local_90,&local_a0);
        local_70 = &DAT_002bc31a;
        if (local_80 != (undefined4 *)0x0) {
          local_70 = local_80;
        }
        uStack_68 = CONCAT44(uStack_68._4_4_,local_78);
                    /* try { // try from 00ae166c to 00ae1673 has its CatchHandler @ 00ae17dc */
        FUN_00c30fe4(&local_70);
        FUN_0121c4d4(&local_80);
        uVar9 = 0;
        iVar3 = (int)local_b8;
joined_r0x00ae15fc:
        if (iVar3 != 0) {
          uVar8 = (long)iVar3 - 1;
          uVar7 = (uint)uVar8;
          local_b8._4_4_ = (int)((ulong)local_b8 >> 0x20);
          local_b8 = CONCAT44(local_b8._4_4_,uVar7);
          FUN_0121c4d4((void *)((long)local_c0 + uVar8 * 0x10));
          while (uVar7 != 0) {
            lVar11 = (long)(int)local_b8;
            local_b8._4_4_ = (int)((ulong)local_b8 >> 0x20);
            local_b8 = CONCAT44(local_b8._4_4_,(int)(lVar11 + -1));
            FUN_0121c4d4((void *)((long)local_c0 + (lVar11 + -1) * 0x10));
            uVar7 = (int)uVar8 - 1;
            uVar8 = (ulong)uVar7;
          }
        }
      }
      if (local_b8._4_4_ != 0) {
        memset(local_c0,0,(long)local_b8._4_4_ << 4);
      }
      if (local_c0 != (void *)0x0) {
        operator_delete__(local_c0);
      }
    }
  }
LAB_00ae17a8:
  FUN_0121c4d4(&local_a0);
  return uVar9;
}

