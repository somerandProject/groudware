// rea decompile_all
// name: FUN_00d92a1c
// address: 0xd92a1c
// body: available
// range: 0xd92a1c-0xd92c7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00d92a1c(long param_1,undefined8 param_2,ulong param_3,uint param_4,undefined4 param_5)

{
  ulong *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  uint uVar8;
  long lVar9;
  long lVar10;
  long *plVar11;
  undefined4 local_a0 [2];
  long local_98;
  ulong uStack_90;
  uint local_88 [2];
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  
  uVar2 = *(uint *)(param_1 + 0x30);
  plVar11 = (long *)(param_1 + 0x28);
  lVar9 = (long)(int)uVar2;
  if ((int)uVar2 < 1) {
    uVar4 = 0;
    if (uVar2 != 0) goto LAB_00d92ab8;
LAB_00d92ad4:
    uStack_78 = 0;
    local_80 = 0;
    uStack_68 = 0;
    uStack_70 = 0;
    local_88[0] = param_4;
    FUN_00d93890(plVar11,uVar4,0,local_88);
    lVar10 = *plVar11;
  }
  else {
    uVar4 = 0;
    uVar8 = uVar2;
    do {
      uVar3 = uVar8 >> 1;
      if (*(uint *)(*plVar11 + (long)(int)(uVar3 + uVar4) * 0x28) < param_4) {
        uVar4 = uVar3 + uVar4 + 1;
        uVar3 = uVar8 + ~uVar3;
      }
      uVar8 = uVar3;
    } while (0 < (int)uVar3);
    if (uVar4 == uVar2) goto LAB_00d92ad4;
LAB_00d92ab8:
    lVar10 = *plVar11;
    lVar9 = (long)(int)uVar4;
    if (*(uint *)(lVar10 + (long)(int)uVar4 * 0x28) != param_4) goto LAB_00d92ad4;
  }
  param_3 = param_3 & 0xffff;
  lVar5 = lVar10 + lVar9 * 0x28;
  plVar11 = (long *)(lVar5 + 8);
  if (*(char *)(lVar5 + 0x18) == '\0') {
    *(ulong *)(lVar5 + 0x10) = param_3;
    *(char *)(lVar5 + 0x18) = '\x01';
    uVar6 = param_3;
  }
  else {
    uVar6 = *(ulong *)(lVar5 + 0x10);
  }
  puVar1 = (ulong *)(lVar10 + lVar9 * 0x28 + 0x10);
  if ((long)uVar6 < 0x8000) {
    local_98 = *plVar11;
    if (0x8000 < (long)(param_3 - uVar6)) {
      uVar7 = local_98 - 1;
      uVar6 = local_98 + 0xfffffffe;
      if (-1 < (long)uVar7) {
        uVar6 = uVar7;
      }
      local_a0[0] = 0;
      local_98 = uVar7 - (uVar6 & 0xffffffff00000000);
      uStack_90 = param_3 | local_98 * 0x10000;
      (**(code **)(**(long **)(param_1 + 0x10) + 0x10))
                (*(long **)(param_1 + 0x10),param_2,local_a0,param_4,param_5);
      goto LAB_00d92c44;
    }
  }
  else {
    local_98 = *plVar11;
    if (param_3 < uVar6 - 0x8000) {
      uVar6 = local_98 + 0x100000000;
      if (-1 < local_98 + 1) {
        uVar6 = local_98 + 1;
      }
      lVar5 = (local_98 + 1) - (uVar6 & 0xffffffff00000000);
      uStack_90 = param_3 | lVar5 * 0x10000;
      local_a0[0] = 2;
      local_98 = lVar5;
      (**(code **)(**(long **)(param_1 + 0x10) + 0x10))
                (*(long **)(param_1 + 0x10),param_2,local_a0,param_4,param_5);
      *puVar1 = param_3;
      *plVar11 = lVar5;
      goto LAB_00d92c44;
    }
  }
  uStack_90 = param_3 | local_98 << 0x10;
  local_a0[0] = 1;
  (**(code **)(**(long **)(param_1 + 0x10) + 0x10))
            (*(long **)(param_1 + 0x10),param_2,local_a0,param_4,param_5);
  if ((long)param_3 <= (long)*puVar1) {
    param_3 = *puVar1;
  }
  *puVar1 = param_3;
LAB_00d92c44:
  lVar10 = lVar10 + lVar9 * 0x28;
  *(long *)(lVar10 + 0x20) = *(long *)(lVar10 + 0x20) + 1;
  return param_2;
}

