// rea decompile_all
// name: FUN_011df148
// address: 0x11df148
// body: available
// range: 0x11df148-0x11df557 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_011df148(long *param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  uint *puVar6;
  ulong uVar7;
  uint *puVar8;
  undefined1 *puVar9;
  undefined8 uVar10;
  undefined8 local_120;
  int local_118;
  uint *local_110;
  uint local_108;
  undefined8 local_100;
  int local_f8;
  uint *local_f0;
  uint local_e8;
  undefined8 local_e0;
  int local_d8;
  undefined1 auStack_d0 [8];
  undefined1 *local_c8;
  undefined1 auStack_c0 [8];
  undefined1 *local_b8;
  uint local_b0 [2];
  uint *local_a8;
  uint *local_a0;
  undefined1 local_98 [8];
  undefined1 auStack_90 [8];
  undefined1 *local_88;
  undefined1 auStack_80 [8];
  undefined1 *local_78;
  uint *local_70;
  int local_68;
  undefined8 local_60;
  int local_58;
  uint *local_50;
  uint local_48;
  
  if (*param_2 == 0) {
    if (param_2[2] == 0) {
      return 0;
    }
    if (param_2[6] == 0) {
      return 0;
    }
    if (param_2[10] == 0) {
      return 0;
    }
    if (param_2[0xe] == 0) {
      return 0;
    }
    if (param_2[0x12] == 0) {
      return 0;
    }
  }
  else {
    if (param_2[2] != 0) {
      return 0;
    }
    if (param_2[6] != 0) {
      return 0;
    }
    if (param_2[10] != 0) {
      return 0;
    }
    if (param_2[0xe] != 0) {
      return 0;
    }
    if (param_2[0x12] != 0 || param_2[0x16] != 0) {
      return 0;
    }
  }
  local_88 = auStack_90;
  local_a0 = (uint *)0x0;
  local_98[0] = 1;
                    /* try { // try from 011df1e4 to 011df1f3 has its CatchHandler @ 011df5a4 */
  FUN_0109c290(local_88,0,0);
  local_78 = auStack_80;
                    /* try { // try from 011df1fc to 011df20b has its CatchHandler @ 011df594 */
  FUN_0109c290(local_78,0,0);
  local_70 = (uint *)0x0;
  local_68 = 0;
  if (*param_2 == 0) {
    iVar3 = param_2[2];
    local_68 = param_2[0x16];
    puVar9 = auStack_c0;
    local_c8 = auStack_d0;
    uVar10 = *(undefined8 *)(param_2 + 4);
    local_b8 = puVar9;
    local_a8 = local_b0;
    if (4 < iVar3) {
      iVar1 = iVar3 * 8 + 0x1f;
      iVar4 = iVar3 * 8 + 0x3e;
      if (-1 < iVar1) {
        iVar4 = iVar1;
      }
                    /* try { // try from 011df2dc to 011df3ab has its CatchHandler @ 011df560 */
      FUN_0109c300(&local_50,iVar4 >> 5);
      FUN_0109c0bc(&local_50,local_b0);
      FUN_0109c34c(&local_50);
      puVar9 = (undefined1 *)(ulong)local_b0[0];
    }
    local_48 = (uint)puVar9;
    if (local_a8 == local_b0) {
      local_48 = 1;
    }
    local_60 = uVar10;
    local_58 = iVar3;
    local_50 = local_a8;
    uVar7 = FUN_0109c568(&local_50,&local_60);
    if ((uVar7 & 1) != 0) {
      local_e0 = *(undefined8 *)(param_2 + 8);
      local_d8 = param_2[6];
      local_e8 = local_b0[0];
      if (local_a8 == local_b0) {
        local_e8 = 1;
      }
      local_f0 = local_a8;
      uVar7 = FUN_011d567c(auStack_c0,&local_e0,&local_f0);
      if ((uVar7 & 1) != 0) {
        local_100 = *(undefined8 *)(param_2 + 0xc);
        local_f8 = param_2[10];
        local_108 = local_b0[0];
        if (local_a8 == local_b0) {
          local_108 = 1;
        }
        local_110 = local_a8;
        uVar7 = FUN_011d567c(auStack_d0,&local_100,&local_110);
        if ((uVar7 & 1) != 0) {
                    /* try { // try from 011df3b0 to 011df3c3 has its CatchHandler @ 011df55c */
          FUN_011d689c(&local_50,local_b0,auStack_c0,auStack_d0);
          puVar6 = local_50;
          puVar8 = local_a0;
          local_50 = local_a0;
          local_a0 = puVar6;
          if (puVar8 != (uint *)0x0) {
            (**(code **)(*(long *)puVar8 + 8))();
          }
          local_120 = *(undefined8 *)(param_2 + 0x10);
          local_118 = param_2[0xe];
                    /* try { // try from 011df3fc to 011df44f has its CatchHandler @ 011df560 */
          uVar7 = FUN_011dee6c(local_98,&local_120,&local_a0);
          if ((uVar7 & 1) != 0) {
            iVar4 = param_2[0x12];
            uVar10 = *(undefined8 *)(param_2 + 0x14);
            iVar1 = iVar4 * 8;
            iVar3 = iVar1 + 0x1f;
            iVar1 = iVar1 + 0x3e;
            if (-1 < iVar3) {
              iVar1 = iVar3;
            }
            uVar2 = local_b0[0];
            if (local_a8 == local_b0) {
              uVar2 = 1;
            }
            if ((int)uVar2 < iVar1 >> 5) {
              FUN_0109c300(&local_50);
              FUN_0109c0bc(&local_50,local_b0);
              FUN_0109c34c(&local_50);
            }
            if (local_a8 == local_b0) {
              local_b0[0] = 1;
            }
            local_60 = uVar10;
            local_58 = iVar4;
            local_50 = local_a8;
            local_48 = local_b0[0];
            uVar7 = FUN_0109c568(&local_50,&local_60);
            if ((uVar7 & 1) != 0) {
                    /* try { // try from 011df494 to 011df49f has its CatchHandler @ 011df558 */
              FUN_011d81c4(&local_50,local_b0);
              puVar6 = local_50;
              puVar8 = local_70;
              local_50 = local_70;
              local_70 = puVar6;
              if (puVar8 != (uint *)0x0) {
                (**(code **)(*(long *)puVar8 + 8))();
              }
              FUN_0109c34c(auStack_d0);
              FUN_0109c34c(auStack_c0);
              FUN_0109c34c(local_b0);
              goto LAB_011df228;
            }
          }
        }
      }
    }
    FUN_0109c34c(auStack_d0);
    FUN_0109c34c(auStack_c0);
    FUN_0109c34c(local_b0);
  }
  else {
                    /* try { // try from 011df21c to 011df223 has its CatchHandler @ 011df580 */
    uVar7 = FUN_011da608(&local_a0);
    if ((uVar7 & 1) != 0) {
LAB_011df228:
      puVar8 = (uint *)*param_1;
      lVar5 = param_1[1];
      *param_1 = (long)local_a0;
      *(undefined1 *)(param_1 + 1) = local_98[0];
      local_a0 = puVar8;
      local_98[0] = (char)lVar5;
      FUN_0109c0bc(param_1 + 2,auStack_90);
      FUN_0109c0bc(param_1 + 4,auStack_80);
      uVar10 = 1;
      puVar8 = (uint *)param_1[6];
      lVar5 = param_1[7];
      param_1[6] = (long)local_70;
      *(int *)(param_1 + 7) = local_68;
      local_70 = puVar8;
      local_68 = (int)lVar5;
      goto joined_r0x011df4fc;
    }
  }
  uVar10 = 0;
joined_r0x011df4fc:
  if (local_70 != (uint *)0x0) {
    (**(code **)(*(long *)local_70 + 8))();
  }
  local_70 = (uint *)0xffffffffffffffff;
  FUN_0109c34c(auStack_80);
  FUN_0109c34c(auStack_90);
  if (local_a0 != (uint *)0x0) {
    (**(code **)(*(long *)local_a0 + 8))();
  }
  return uVar10;
}

