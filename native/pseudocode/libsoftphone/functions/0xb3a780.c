// rea decompile_all
// name: FUN_00b3a780
// address: 0xb3a780
// body: available
// range: 0xb3a780-0xb3a9fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b3a780(undefined8 param_1,undefined8 param_2,uint *param_3)

{
  uint uVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  ulong uVar6;
  ulong uVar7;
  uint uVar8;
  ulong uVar9;
  long lVar10;
  void *local_50;
  uint local_48;
  int local_44;
  uint local_40 [2];
  undefined8 local_38;
  
  FUN_00b37070(&local_50,param_2);
  uVar6 = (ulong)local_48;
  if ((int)local_48 < 1) {
    uVar7 = 0;
    if (local_48 != 0) goto LAB_00b3a804;
  }
  else {
    uVar7 = 0;
    uVar8 = local_48;
    do {
      uVar4 = uVar8 >> 1;
      uVar3 = (uint)uVar7;
      uVar5 = uVar4 + uVar3;
      bVar2 = *(uint *)((long)local_50 +
                       (-(ulong)(uVar5 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar5 << 4)) < 3;
      if (bVar2) {
        uVar3 = uVar5 + 1;
      }
      uVar7 = (ulong)uVar3;
      uVar8 = uVar8 + ~uVar4;
      if (!bVar2) {
        uVar8 = uVar4;
      }
    } while (0 < (int)uVar8);
    if (uVar3 != local_48) {
LAB_00b3a804:
      if (*(int *)((long)local_50 + (-(uVar7 >> 0x1f) & 0xfffffff000000000 | uVar7 << 4)) == 3) {
        lVar10 = (long)(int)local_48;
        if ((int)local_48 < 1) {
          uVar6 = 0;
          if (local_48 != 0) goto LAB_00b3a870;
LAB_00b3a884:
          local_38 = 0;
          local_40[0] = 3;
                    /* try { // try from 00b3a890 to 00b3a8b3 has its CatchHandler @ 00b3aa00 */
          FUN_00b3d2e4(&local_50,uVar6,0,local_40);
        }
        else {
          uVar6 = 0;
          uVar8 = local_48;
          do {
            uVar4 = uVar8 >> 1;
            uVar3 = (uint)uVar6;
            uVar5 = uVar4 + uVar3;
            bVar2 = *(uint *)((long)local_50 +
                             (-(ulong)(uVar5 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar5 << 4)) < 3
            ;
            if (bVar2) {
              uVar3 = uVar5 + 1;
            }
            uVar6 = (ulong)uVar3;
            uVar8 = uVar8 + ~uVar4;
            if (!bVar2) {
              uVar8 = uVar4;
            }
          } while (0 < (int)uVar8);
          if (uVar3 == local_48) goto LAB_00b3a884;
LAB_00b3a870:
          lVar10 = (long)(int)uVar6;
          if (*(int *)((long)local_50 + (-(uVar6 >> 0x1f) & 0xfffffff000000000 | uVar6 << 4)) != 3)
          goto LAB_00b3a884;
        }
        FUN_00b3726c(param_1,*(undefined8 *)((long)local_50 + lVar10 * 0x10 + 8));
        uVar6 = (ulong)local_48;
      }
    }
  }
  uVar8 = *param_3;
  uVar5 = (uint)uVar6;
  if ((int)uVar5 < 1) {
    uVar7 = 0;
    if (uVar5 == 0) goto LAB_00b3a9c0;
  }
  else {
    uVar7 = 0;
    uVar9 = uVar6;
    do {
      uVar1 = (uint)(uVar9 >> 1);
      uVar4 = (uint)uVar7;
      uVar3 = uVar1 + uVar4;
      bVar2 = *(uint *)((long)local_50 +
                       (-(ulong)(uVar3 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar3 << 4)) < uVar8;
      if (bVar2) {
        uVar4 = uVar3 + 1;
      }
      uVar7 = (ulong)uVar4;
      uVar3 = (int)uVar9 + ~uVar1;
      if (!bVar2) {
        uVar3 = uVar1;
      }
      uVar9 = (ulong)uVar3;
    } while (0 < (int)uVar3);
    if (uVar4 == uVar5) goto LAB_00b3a9c0;
  }
  if (*(uint *)((long)local_50 + (-(uVar7 >> 0x1f) & 0xfffffff000000000 | uVar7 << 4)) != uVar8)
  goto LAB_00b3a9c0;
  if ((int)uVar5 < 1) {
    uVar7 = 0;
    if (uVar5 == 0) goto LAB_00b3a96c;
LAB_00b3a980:
    lVar10 = (long)(int)uVar7;
    if (*(uint *)((long)local_50 + (-(uVar7 >> 0x1f) & 0xfffffff000000000 | uVar7 << 4)) != uVar8)
    goto LAB_00b3a994;
  }
  else {
    uVar7 = 0;
    do {
      uVar1 = (uint)(uVar6 >> 1);
      uVar4 = (uint)uVar7;
      uVar3 = uVar1 + uVar4;
      bVar2 = *(uint *)((long)local_50 +
                       (-(ulong)(uVar3 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar3 << 4)) < uVar8;
      if (bVar2) {
        uVar4 = uVar3 + 1;
      }
      uVar7 = (ulong)uVar4;
      uVar3 = (int)uVar6 + ~uVar1;
      if (!bVar2) {
        uVar3 = uVar1;
      }
      uVar6 = (ulong)uVar3;
    } while (0 < (int)uVar3);
    if (uVar4 != uVar5) goto LAB_00b3a980;
LAB_00b3a96c:
    lVar10 = (long)(int)uVar5;
LAB_00b3a994:
    local_38 = 0;
                    /* try { // try from 00b3a99c to 00b3a9bf has its CatchHandler @ 00b3a9fc */
    local_40[0] = uVar8;
    FUN_00b3d2e4(&local_50,uVar7,0,local_40);
  }
  FUN_00b3726c(param_1,*(undefined8 *)((long)local_50 + lVar10 * 0x10 + 8));
LAB_00b3a9c0:
  local_48 = 0;
  if (local_44 != 0) {
    memset(local_50,0,(long)local_44 << 4);
  }
  if (local_50 != (void *)0x0) {
    operator_delete__(local_50);
  }
  return;
}

