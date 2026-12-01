// rea decompile_all
// name: FUN_00d92c80
// address: 0xd92c80
// body: available
// range: 0xd92c80-0xd92f07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00d92c80(long param_1,undefined8 param_2,ulong param_3,uint param_4,undefined8 param_5,
            undefined4 param_6)

{
  ulong *puVar1;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;
  uint uVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  uint uVar9;
  long *plVar10;
  int iVar11;
  long *plVar12;
  long lVar13;
  long lVar14;
  undefined8 local_138;
  undefined4 local_130;
  int local_128 [2];
  long local_120;
  ulong uStack_118;
  uint local_110 [2];
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  
  uVar2 = *(uint *)(param_1 + 0x20);
  plVar10 = (long *)(param_1 + 0x18);
  lVar13 = (long)(int)uVar2;
  if ((int)uVar2 < 1) {
    uVar5 = 0;
    if (uVar2 != 0) goto LAB_00d92d20;
LAB_00d92d3c:
    uStack_100 = 0;
    local_108 = 0;
    uStack_f0 = 0;
    local_f8 = 0;
    uStack_e0 = 0;
    local_e8 = 0;
    uStack_d0 = 0;
    local_d8 = 0;
    uStack_c0 = 0;
    local_c8 = 0;
    uStack_b0 = 0;
    local_b8 = 0;
    uStack_a0 = 0;
    local_a8 = 0;
    uStack_90 = 0;
    local_98 = 0;
    uStack_80 = 0;
    local_88 = 0;
    uStack_70 = 0;
    local_78 = 0;
    local_110[0] = param_4;
    FUN_00d93f6c(plVar10,uVar5,0,local_110);
    lVar14 = *plVar10;
  }
  else {
    uVar5 = 0;
    uVar9 = uVar2;
    do {
      uVar3 = uVar9 >> 1;
      if (*(uint *)(*plVar10 + (long)(int)(uVar3 + uVar5) * 0xa8) < param_4) {
        uVar5 = uVar3 + uVar5 + 1;
        uVar3 = uVar9 + ~uVar3;
      }
      uVar9 = uVar3;
    } while (0 < (int)uVar3);
    if (uVar5 == uVar2) goto LAB_00d92d3c;
LAB_00d92d20:
    lVar14 = *plVar10;
    lVar13 = (long)(int)uVar5;
    if (*(uint *)(lVar14 + (long)(int)uVar5 * 0xa8) != param_4) goto LAB_00d92d3c;
  }
  param_3 = param_3 & 0xffff;
  lVar6 = lVar14 + lVar13 * 0xa8;
  plVar10 = (long *)(lVar6 + 8);
  if (*(char *)(lVar6 + 0x18) == '\0') {
    *(ulong *)(lVar6 + 0x10) = param_3;
    *(char *)(lVar6 + 0x18) = '\x01';
    uVar7 = param_3;
    if (param_3 < 0x8000) goto LAB_00d92dac;
LAB_00d92df0:
    lVar6 = *plVar10;
    if (uVar7 - 0x8000 <= param_3) {
LAB_00d92e20:
      iVar11 = 1;
      goto LAB_00d92e24;
    }
    uVar7 = lVar6 + 1;
    uVar8 = lVar6 + 0x100000000;
    if (-1 < (long)uVar7) {
      uVar8 = lVar6 + 1;
    }
    iVar11 = 2;
  }
  else {
    uVar7 = *(ulong *)(lVar6 + 0x10);
    if (0x7fff < (long)uVar7) goto LAB_00d92df0;
LAB_00d92dac:
    lVar6 = *plVar10;
    if ((long)(param_3 - uVar7) < 0x8001) goto LAB_00d92e20;
    uVar7 = lVar6 - 1;
    uVar8 = lVar6 + 0xfffffffe;
    if (-1 < (long)uVar7) {
      uVar8 = uVar7;
    }
    iVar11 = 0;
  }
  lVar6 = uVar7 - (uVar8 & 0xffffffff00000000);
LAB_00d92e24:
  uVar7 = param_3 | lVar6 << 0x10;
  plVar12 = (long *)(lVar14 + lVar13 * 0xa8 + 0x20);
  uVar8 = uVar7 - *plVar12;
  if (((long)uVar8 < 0) ||
     ((uVar8 < 0x80 && (*(char *)(lVar14 + lVar13 * 0xa8 + uVar8 + 0x28) != '\0')))) {
    uVar4 = 3;
  }
  else {
    local_138 = param_5;
    local_130 = param_6;
    local_128[0] = iVar11;
    local_120 = lVar6;
    uStack_118 = uVar7;
    uVar4 = (**(code **)(**(long **)(param_1 + 0x10) + 0x18))
                      (*(long **)(param_1 + 0x10),param_2,local_128,param_4,&local_138);
    if ((int)uVar4 == 0) {
      puVar1 = (ulong *)(lVar14 + lVar13 * 0xa8 + 0x10);
      if (iVar11 == 2) {
        *puVar1 = param_3;
        *plVar10 = lVar6;
      }
      else if (iVar11 == 1) {
        if ((long)param_3 <= (long)*puVar1) {
          param_3 = *puVar1;
        }
        *puVar1 = param_3;
      }
      FUN_00d92f08(plVar12,uVar7);
      uVar4 = 0;
    }
  }
  return uVar4;
}

