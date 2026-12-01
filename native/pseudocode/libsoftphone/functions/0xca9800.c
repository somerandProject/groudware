// rea decompile_all
// name: FUN_00ca9800
// address: 0xca9800
// body: available
// range: 0xca9800-0xca9b37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ca9800(long param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long *plVar8;
  undefined4 *puVar9;
  long *plVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  char *local_70;
  undefined4 local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  long *local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined4 local_28;
  undefined4 local_24;
  
  FUN_0122c3b8(&local_50);
  uStack_58 = param_2[1];
  local_60 = *param_2;
                    /* try { // try from 00ca9828 to 00ca9837 has its CatchHandler @ 00ca9b3c */
  uVar3 = FUN_01229028(&local_50,&local_60,0);
  if ((uVar3 & 1) != 0) {
    plVar10 = (long *)&DAT_002bc31a;
    if (local_50 != (long *)0x0) {
      plVar10 = local_50;
    }
    if (*(int *)((long)local_50 + -4) == 0xf) {
      if (*plVar10 != 0x6964726177726f46 || *(long *)((long)plVar10 + 7) != 0x746e657645676e69)
      goto LAB_00ca9b20;
      local_68 = 0xe;
      local_70 = "forwardingType";
                    /* try { // try from 00ca994c to 00ca9953 has its CatchHandler @ 00ca9b38 */
      lVar4 = FUN_0081a9b4(&local_40,&local_70);
      plVar8 = *(long **)(lVar4 + 8);
      iVar2 = *(int *)((long)plVar8 + -4);
      plVar10 = (long *)&DAT_002bc31a;
      if (plVar8 != (long *)0x0) {
        plVar10 = plVar8;
      }
      if (iVar2 == 0xb) {
        if (*plVar10 != 0x4264726177726f66 || *(long *)((long)plVar10 + 3) != 0x7973754264726177)
        goto LAB_00ca9b20;
        uVar6 = *(undefined8 *)(param_1 + 0x168);
        uVar11 = *(undefined8 *)(param_1 + 0x160);
        plVar10 = *(long **)(param_1 + 0x158);
        *(undefined8 *)(param_1 + 0x160) = uStack_48;
        *(long **)(param_1 + 0x158) = local_50;
        *(undefined8 *)(param_1 + 0x168) = local_40;
        uVar12 = *(undefined8 *)(param_1 + 0x170);
        uVar7 = *(undefined8 *)(param_1 + 0x178);
        *(undefined8 *)(param_1 + 0x178) = local_30;
        uVar5 = *(undefined4 *)(param_1 + 0x180);
        *(undefined4 *)(param_1 + 0x180) = local_28;
        *(undefined8 *)(param_1 + 0x170) = local_38;
        puVar9 = (undefined4 *)(param_1 + 0x184);
        local_50 = plVar10;
        uStack_48 = uVar11;
        local_40 = uVar6;
      }
      else if (iVar2 == 0xc) {
        if (*plVar10 != 0x4e64726177726f66 || (int)plVar10[1] != 0x736e416f) goto LAB_00ca9b20;
        uVar6 = *(undefined8 *)(param_1 + 0x198);
        uVar11 = *(undefined8 *)(param_1 + 400);
        plVar10 = *(long **)(param_1 + 0x188);
        *(undefined8 *)(param_1 + 400) = uStack_48;
        *(long **)(param_1 + 0x188) = local_50;
        *(undefined8 *)(param_1 + 0x198) = local_40;
        uVar7 = *(undefined8 *)(param_1 + 0x1a8);
        *(undefined8 *)(param_1 + 0x1a8) = local_30;
        uVar12 = *(undefined8 *)(param_1 + 0x1a0);
        uVar5 = *(undefined4 *)(param_1 + 0x1b0);
        *(undefined4 *)(param_1 + 0x1b0) = local_28;
        puVar9 = (undefined4 *)(param_1 + 0x1b4);
        *(undefined8 *)(param_1 + 0x1a0) = local_38;
        local_50 = plVar10;
        uStack_48 = uVar11;
        local_40 = uVar6;
      }
      else {
        if ((iVar2 != 0x10) || (*plVar10 != 0x4964726177726f66 || plVar10[1] != 0x6574616964656d6d))
        goto LAB_00ca9b20;
        uVar6 = *(undefined8 *)(param_1 + 0x138);
        uVar11 = *(undefined8 *)(param_1 + 0x130);
        plVar10 = *(long **)(param_1 + 0x128);
        *(undefined8 *)(param_1 + 0x130) = uStack_48;
        *(long **)(param_1 + 0x128) = local_50;
        *(undefined8 *)(param_1 + 0x138) = local_40;
        uVar12 = *(undefined8 *)(param_1 + 0x140);
        uVar7 = *(undefined8 *)(param_1 + 0x148);
        *(undefined8 *)(param_1 + 0x148) = local_30;
        uVar5 = *(undefined4 *)(param_1 + 0x150);
        *(undefined4 *)(param_1 + 0x150) = local_28;
        *(undefined8 *)(param_1 + 0x140) = local_38;
        puVar9 = (undefined4 *)(param_1 + 0x154);
        local_50 = plVar10;
        uStack_48 = uVar11;
        local_40 = uVar6;
      }
      local_38 = uVar12;
      local_30 = uVar7;
    }
    else {
      if ((*(int *)((long)local_50 + -4) != 0x11) ||
         ((*plVar10 != 0x736944746f4e6f44 || plVar10[1] != 0x6e65764562727574) ||
          (char)plVar10[2] != 't')) goto LAB_00ca9b20;
      uVar12 = *(undefined8 *)(param_1 + 0x100);
      plVar10 = *(long **)(param_1 + 0xf8);
      uVar11 = *(undefined8 *)(param_1 + 0x110);
      puVar9 = (undefined4 *)(param_1 + 0x124);
      *(long **)(param_1 + 0xf8) = local_50;
      uVar6 = *(undefined8 *)(param_1 + 0x108);
      *(undefined8 *)(param_1 + 0x100) = uStack_48;
      *(undefined8 *)(param_1 + 0x108) = local_40;
      uVar7 = *(undefined8 *)(param_1 + 0x118);
      *(undefined8 *)(param_1 + 0x110) = local_38;
      *(undefined8 *)(param_1 + 0x118) = local_30;
      uVar5 = *(undefined4 *)(param_1 + 0x120);
      *(undefined4 *)(param_1 + 0x120) = local_28;
      local_50 = plVar10;
      uStack_48 = uVar12;
      local_40 = uVar6;
      local_38 = uVar11;
      local_30 = uVar7;
    }
    uVar1 = *puVar9;
    *puVar9 = local_24;
    local_28 = uVar5;
    local_24 = uVar1;
  }
LAB_00ca9b20:
  FUN_0122c6f4(&local_50);
  return;
}

