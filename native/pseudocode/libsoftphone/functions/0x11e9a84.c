// rea decompile_all
// name: FUN_011e9a84
// address: 0x11e9a84
// body: available
// range: 0x11e9a84-0x11e9dc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_011e9a84(undefined4 *param_1,undefined8 param_2,undefined8 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  int local_114;
  undefined4 local_110 [2];
  undefined8 local_108;
  undefined4 local_100 [2];
  undefined8 local_f8;
  undefined1 auStack_f0 [8];
  undefined4 local_e8;
  undefined8 local_e0;
  undefined1 auStack_d8 [8];
  undefined4 local_d0;
  undefined8 local_c8;
  undefined1 auStack_c0 [8];
  undefined4 local_b8;
  undefined8 local_b0;
  undefined1 auStack_a8 [8];
  undefined4 local_a0;
  undefined8 local_98;
  undefined1 auStack_90 [8];
  undefined4 local_88;
  undefined8 local_80;
  undefined1 auStack_78 [8];
  undefined4 local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  
  FUN_011ea834(local_110);
  local_114 = 0;
  uStack_48 = param_3[1];
  local_50 = *param_3;
                    /* try { // try from 011e9ac8 to 011e9d8f has its CatchHandler @ 011e9dc8 */
  uVar3 = FUN_0104b8f4(&local_114,2,&local_50,param_3);
  if ((uVar3 & 1) != 0) {
    uStack_48 = param_3[1];
    local_50 = *param_3;
    uVar3 = FUN_0104bdfc(local_110,2,&local_50,param_3);
    if ((uVar3 & 1) != 0) {
      uStack_48 = param_3[1];
      local_50 = *param_3;
      uVar3 = FUN_0104bdfc(local_100,2,&local_50,param_3);
      if ((uVar3 & 1) != 0) {
        uStack_48 = param_3[1];
        local_50 = *param_3;
        uVar3 = FUN_0104c148(auStack_f0,2,&local_50,param_3);
        if ((uVar3 & 1) != 0) {
          uStack_48 = param_3[1];
          local_50 = *param_3;
          uVar3 = FUN_0104c148(auStack_d8,2,&local_50,param_3);
          if ((uVar3 & 1) != 0) {
            uStack_48 = param_3[1];
            local_50 = *param_3;
            uVar3 = FUN_0104c148(auStack_c0,2,&local_50,param_3);
            if ((uVar3 & 1) != 0) {
              uStack_48 = param_3[1];
              local_50 = *param_3;
              uVar3 = FUN_0104c148(auStack_a8,2,&local_50,param_3);
              if ((uVar3 & 1) != 0) {
                uStack_48 = param_3[1];
                local_50 = *param_3;
                uVar3 = FUN_0104c148(auStack_90,2,&local_50,param_3);
                if ((uVar3 & 1) != 0) {
                  uStack_48 = param_3[1];
                  local_50 = *param_3;
                  uVar3 = FUN_0104c148(auStack_78,2,&local_50,param_3);
                  if ((uVar3 & 1) != 0) {
                    if (local_114 != 0) {
                      uStack_48 = param_3[1];
                      local_50 = *param_3;
                      uVar3 = FUN_011ee538(0x20000010,&local_50,param_3,&uStack_60);
                      if ((uVar3 & 1) == 0) goto LAB_011e9c34;
                    }
                    if (*(int *)(param_3 + 1) == 0) {
                      uVar1 = *param_1;
                      *param_1 = local_110[0];
                      uVar2 = param_1[4];
                      uVar5 = *(undefined8 *)(param_1 + 2);
                      *(undefined8 *)(param_1 + 2) = local_108;
                      param_1[4] = local_100[0];
                      uVar4 = *(undefined8 *)(param_1 + 6);
                      *(undefined8 *)(param_1 + 6) = local_f8;
                      local_110[0] = uVar1;
                      local_108 = uVar5;
                      local_100[0] = uVar2;
                      local_f8 = uVar4;
                      FUN_0107d284(param_1 + 8,auStack_f0);
                      uVar1 = param_1[10];
                      uVar4 = *(undefined8 *)(param_1 + 0xc);
                      param_1[10] = local_e8;
                      *(undefined8 *)(param_1 + 0xc) = local_e0;
                      local_e8 = uVar1;
                      local_e0 = uVar4;
                      FUN_0107d284(param_1 + 0xe,auStack_d8);
                      uVar1 = param_1[0x10];
                      uVar4 = *(undefined8 *)(param_1 + 0x12);
                      param_1[0x10] = local_d0;
                      *(undefined8 *)(param_1 + 0x12) = local_c8;
                      local_d0 = uVar1;
                      local_c8 = uVar4;
                      FUN_0107d284(param_1 + 0x14,auStack_c0);
                      uVar1 = param_1[0x16];
                      uVar4 = *(undefined8 *)(param_1 + 0x18);
                      param_1[0x16] = local_b8;
                      *(undefined8 *)(param_1 + 0x18) = local_b0;
                      local_b8 = uVar1;
                      local_b0 = uVar4;
                      FUN_0107d284(param_1 + 0x1a,auStack_a8);
                      uVar1 = param_1[0x1c];
                      uVar4 = *(undefined8 *)(param_1 + 0x1e);
                      param_1[0x1c] = local_a0;
                      *(undefined8 *)(param_1 + 0x1e) = local_98;
                      local_a0 = uVar1;
                      local_98 = uVar4;
                      FUN_0107d284(param_1 + 0x20,auStack_90);
                      uVar1 = param_1[0x22];
                      uVar4 = *(undefined8 *)(param_1 + 0x24);
                      param_1[0x22] = local_88;
                      *(undefined8 *)(param_1 + 0x24) = local_80;
                      local_88 = uVar1;
                      local_80 = uVar4;
                      FUN_0107d284(param_1 + 0x26,auStack_78);
                      uVar6 = 1;
                      uVar1 = param_1[0x28];
                      param_1[0x28] = local_70;
                      uVar4 = *(undefined8 *)(param_1 + 0x2a);
                      uVar5 = *(undefined8 *)(param_1 + 0x2c);
                      uVar7 = *(undefined8 *)(param_1 + 0x2e);
                      *(undefined8 *)(param_1 + 0x2a) = local_68;
                      *(undefined8 *)(param_1 + 0x2c) = uStack_60;
                      *(undefined8 *)(param_1 + 0x2e) = local_58;
                      local_70 = uVar1;
                      local_68 = uVar4;
                      uStack_60 = uVar5;
                      local_58 = uVar7;
                      goto LAB_011e9c38;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_011e9c34:
  uVar6 = 0;
LAB_011e9c38:
  FUN_011eaa98(local_110);
  return uVar6;
}

