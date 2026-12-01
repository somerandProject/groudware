// rea decompile_all
// name: FUN_00b6a200
// address: 0xb6a200
// body: available
// range: 0xb6a200-0xb6a4b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00b6a200(undefined8 param_1,undefined8 param_2)

{
  bool bVar1;
  undefined4 *__s1;
  undefined4 *__s2;
  void *pvVar2;
  int iVar3;
  long lVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  ulong uVar8;
  int *piVar9;
  int *piVar10;
  void *local_80;
  uint local_78;
  void *local_70;
  uint local_68;
  int local_64;
  void *local_60;
  uint local_58;
  int local_54;
  void *local_50;
  undefined4 local_48;
  
  FUN_00b6a01c(&local_60);
                    /* try { // try from 00b6a224 to 00b6a22f has its CatchHandler @ 00b6a4b4 */
  FUN_00b6a01c(&local_70,param_2);
  uVar5 = local_58;
  pvVar2 = local_60;
  uVar7 = local_68;
  if (local_58 == local_68) {
    local_78 = local_58;
    local_80 = local_60;
    if (1 < (int)local_58) {
      iVar3 = (local_58 >> 1) - 1;
      do {
        FUN_00b6af40(&local_80,iVar3);
        iVar3 = iVar3 + -1;
      } while (iVar3 != -1);
      uVar7 = uVar5 - 1;
      FUN_0121c688(pvVar2,(void *)((long)pvVar2 + (long)(int)uVar7 * 0x10));
      uVar8 = (ulong)uVar7;
      if (2 < (int)uVar5) {
        do {
          local_50 = pvVar2;
          local_48 = (undefined4)uVar8;
          FUN_00b6af40(&local_50,0);
          FUN_0121c688(pvVar2,(void *)((long)pvVar2 + (uVar8 - 1 & 0xffffffff) * 0x10));
          bVar1 = 2 < uVar8;
          uVar8 = uVar8 - 1;
        } while (bVar1);
      }
    }
    uVar7 = local_68;
    pvVar2 = local_70;
    local_78 = local_68;
    local_80 = local_70;
    if (1 < (int)local_68) {
      iVar3 = (local_68 >> 1) - 1;
      do {
        FUN_00b6b0b8(&local_80,iVar3);
        iVar3 = iVar3 + -1;
      } while (iVar3 != -1);
      uVar5 = uVar7 - 1;
      FUN_0121c688(pvVar2,(void *)((long)pvVar2 + (long)(int)uVar5 * 0x10));
      uVar8 = (ulong)uVar5;
      if (2 < (int)uVar7) {
        do {
          local_50 = pvVar2;
          local_48 = (undefined4)uVar8;
          FUN_00b6b0b8(&local_50,0);
          FUN_0121c688(pvVar2,(void *)((long)pvVar2 + (uVar8 - 1 & 0xffffffff) * 0x10));
          bVar1 = 2 < uVar8;
          uVar8 = uVar8 - 1;
        } while (bVar1);
      }
    }
    uVar7 = local_68;
    if (local_58 == local_68) {
      uVar6 = 0;
      if (local_58 != 0) {
        piVar10 = (int *)((long)local_60 + (long)(int)local_58 * 0x10 + -8);
        piVar9 = (int *)((long)local_70 + (long)(int)local_58 * 0x10 + -8);
        uVar5 = local_58;
        do {
          iVar3 = *piVar10;
          __s1 = &DAT_002bc31a;
          if (*(undefined4 **)(piVar10 + -2) != (undefined4 *)0x0) {
            __s1 = *(undefined4 **)(piVar10 + -2);
          }
          __s2 = &DAT_002bc31a;
          if (*(undefined4 **)(piVar9 + -2) != (undefined4 *)0x0) {
            __s2 = *(undefined4 **)(piVar9 + -2);
          }
          if ((iVar3 != *piVar9) ||
             ((iVar3 != 0 && (iVar3 = memcmp(__s1,__s2,(long)iVar3), iVar3 != 0))))
          goto LAB_00b6a3c0;
          uVar5 = uVar5 - 1;
          piVar9 = piVar9 + -4;
          piVar10 = piVar10 + -4;
          uVar6 = 0;
        } while (uVar5 != 0);
      }
    }
    else {
      uVar6 = 1;
    }
  }
  else {
LAB_00b6a3c0:
    uVar6 = 1;
  }
  if (uVar7 != 0) {
    uVar8 = (long)(int)uVar7 - 1;
    uVar7 = (uint)uVar8;
    local_68 = uVar7;
    FUN_0121c4d4((void *)((long)local_70 + uVar8 * 0x10));
    while (uVar7 != 0) {
      lVar4 = (long)(int)local_68;
      local_68 = (uint)(lVar4 + -1);
      FUN_0121c4d4((void *)((long)local_70 + (lVar4 + -1) * 0x10));
      uVar7 = (int)uVar8 - 1;
      uVar8 = (ulong)uVar7;
    }
  }
  if (local_64 != 0) {
    memset(local_70,0,(long)local_64 << 4);
  }
  if (local_70 != (void *)0x0) {
    operator_delete__(local_70);
  }
  if (local_58 != 0) {
    uVar7 = local_58 - 1;
    local_58 = uVar7;
    FUN_0121c4d4((void *)((long)local_60 + (long)(int)uVar7 * 0x10));
    for (; uVar7 != 0; uVar7 = uVar7 - 1) {
      lVar4 = (long)(int)local_58;
      local_58 = (uint)(lVar4 + -1);
      FUN_0121c4d4((void *)((long)local_60 + (lVar4 + -1) * 0x10));
    }
  }
  if (local_54 != 0) {
    memset(local_60,0,(long)local_54 << 4);
  }
  if (local_60 != (void *)0x0) {
    operator_delete__(local_60);
  }
  return uVar6;
}

