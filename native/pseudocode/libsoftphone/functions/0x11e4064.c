// rea decompile_all
// name: FUN_011e4064
// address: 0x11e4064
// body: available
// range: 0x11e4064-0x11e4d4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_011e4064(int *param_1,long param_2,int *param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined8 uVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int *local_330;
  int local_328;
  int *local_320;
  int local_318;
  int *local_310;
  int local_308;
  int *local_300;
  int local_2f8;
  int *local_2f0;
  int local_2e8;
  int *local_2e0;
  int local_2d8;
  int *local_2d0;
  int local_2c8;
  int *local_2c0;
  int local_2b8;
  int *local_2b0;
  int local_2a8;
  int *local_2a0;
  int local_298;
  int *local_290;
  int local_288;
  int *local_280;
  int local_278;
  int *local_270;
  int local_268;
  int *local_260;
  int local_258;
  int *local_250;
  int local_248;
  int *local_240;
  int local_238;
  int *local_230;
  int local_228;
  int *local_220;
  int local_218;
  int *local_210;
  int local_208;
  int *local_200;
  int local_1f8;
  int *local_1f0;
  int local_1e8;
  int *local_1e0;
  int local_1d8;
  int *local_1d0;
  int local_1c8;
  int *local_1c0;
  int local_1b8;
  int *local_1b0;
  int local_1a8;
  int *local_1a0;
  int local_198;
  int *local_190;
  int local_188;
  int *local_180;
  int local_178;
  int *local_170;
  int local_168;
  int *local_160;
  int local_158;
  int *local_150;
  int local_148;
  int *local_140;
  int local_138;
  undefined4 *local_130;
  undefined4 local_128;
  int *local_120;
  int local_118;
  int *local_110;
  int local_108;
  int *local_100;
  int local_f8;
  int *local_f0;
  int local_e8;
  int *local_e0;
  int local_d8;
  int *local_d0;
  int local_c8;
  int *local_c0;
  int local_b8;
  int local_b0 [2];
  int *local_a8;
  int local_a0 [2];
  int *local_98;
  int local_90 [2];
  int *local_88;
  int local_80 [2];
  int *local_78;
  int *local_70;
  int local_68;
  
  FUN_011e3a2c(param_1);
  piVar6 = *(int **)(param_3 + 2);
  iVar2 = *param_3;
  if (piVar6 == param_3) {
    iVar2 = 1;
  }
  local_70 = piVar6;
  local_68 = iVar2;
  iVar4 = FUN_0109c3a4(&local_70);
  if ((iVar2 - iVar4 < 2) && (piVar6[iVar2 + -1] == 0)) {
    iVar2 = param_3[8];
    piVar6 = *(int **)(param_3 + 10);
    if (piVar6 == param_3 + 8) {
      iVar2 = 1;
    }
    local_70 = piVar6;
    local_68 = iVar2;
    iVar4 = FUN_0109c3a4(&local_70);
    if ((iVar2 - iVar4 < 2) && (piVar6[iVar2 + -1] == 0)) {
      local_70 = *(int **)(param_4 + 2);
      local_68 = *param_4;
      if (local_70 == param_4) {
        local_68 = 1;
      }
                    /* try { // try from 011e4c64 to 011e4d47 has its CatchHandler @ 011e4d4c */
      FUN_0109becc(param_1,&local_70,0);
      local_68 = param_4[4];
      local_70 = *(int **)(param_4 + 6);
      if (local_70 == param_4 + 4) {
        local_68 = 1;
      }
      FUN_0109becc(param_1 + 4,&local_70,0);
      local_68 = param_4[8];
      local_70 = *(int **)(param_4 + 10);
      if (local_70 == param_4 + 8) {
        local_68 = 1;
      }
      FUN_0109becc(param_1 + 8,&local_70,0);
      return;
    }
  }
  piVar6 = *(int **)(param_4 + 2);
  iVar2 = *param_4;
  if (piVar6 == param_4) {
    iVar2 = 1;
  }
  local_70 = piVar6;
  local_68 = iVar2;
  iVar4 = FUN_0109c3a4(&local_70);
  if ((iVar2 - iVar4 < 2) && (piVar6[iVar2 + -1] == 0)) {
    iVar2 = param_4[8];
    piVar6 = *(int **)(param_4 + 10);
    if (piVar6 == param_4 + 8) {
      iVar2 = 1;
    }
    local_70 = piVar6;
    local_68 = iVar2;
    iVar4 = FUN_0109c3a4(&local_70);
    if ((iVar2 - iVar4 < 2) && (piVar6[iVar2 + -1] == 0)) {
      local_70 = *(int **)(param_3 + 2);
      local_68 = *param_3;
      if (local_70 == param_3) {
        local_68 = 1;
      }
      FUN_0109becc(param_1,&local_70,0);
      local_68 = param_3[4];
      local_70 = *(int **)(param_3 + 6);
      if (local_70 == param_3 + 4) {
        local_68 = 1;
      }
      FUN_0109becc(param_1 + 4,&local_70,0);
      local_68 = param_3[8];
      local_70 = *(int **)(param_3 + 10);
      if (local_70 == param_3 + 8) {
        local_68 = 1;
      }
      FUN_0109becc(param_1 + 8,&local_70,0);
      return;
    }
  }
  local_78 = local_80;
  local_88 = local_90;
  local_98 = local_a0;
  local_68 = param_4[4];
  local_70 = *(int **)(param_4 + 6);
  local_a8 = local_b0;
  if (local_70 == param_4 + 4) {
    local_68 = 1;
  }
                    /* try { // try from 011e41bc to 011e4c0b has its CatchHandler @ 011e4d54 */
  uVar5 = FUN_0109becc(local_80,&local_70,0);
  piVar6 = param_3 + 8;
  local_b8 = *piVar6;
  local_c0 = *(int **)(param_3 + 10);
  if (local_c0 == piVar6) {
    local_b8 = 1;
  }
  FUN_011b40a0(param_2,uVar5,&local_c0);
  piVar7 = param_3 + 4;
  local_68 = *piVar7;
  local_70 = *(int **)(param_3 + 6);
  if (local_70 == piVar7) {
    local_68 = 1;
  }
  uVar5 = FUN_0109becc(local_b0,&local_70,0);
  piVar8 = param_4 + 8;
  local_c8 = *piVar8;
  local_d0 = *(int **)(param_4 + 10);
  if (local_d0 == piVar8) {
    local_c8 = 1;
  }
  FUN_011b40a0(param_2,uVar5,&local_d0);
  local_e0 = local_a8;
  local_d8 = local_b0[0];
  if (local_a8 == local_b0) {
    local_d8 = 1;
  }
  FUN_011e2c3c(param_2,local_80,&local_e0);
  local_70 = *(int **)(param_4 + 2);
  local_68 = *param_4;
  if (local_70 == param_4) {
    local_68 = 1;
  }
  uVar5 = FUN_0109becc(local_90,&local_70,0);
  local_f0 = *(int **)(param_3 + 10);
  local_e8 = param_3[8];
  if (local_f0 == piVar6) {
    local_e8 = 1;
  }
  FUN_011b40a0(param_2,uVar5,&local_f0);
  local_70 = *(int **)(param_3 + 2);
  local_68 = *param_3;
  if (local_70 == param_3) {
    local_68 = 1;
  }
  uVar5 = FUN_0109becc(local_b0,&local_70,0);
  local_100 = *(int **)(param_4 + 10);
  local_f8 = param_4[8];
  if (local_100 == piVar8) {
    local_f8 = 1;
  }
  FUN_011b40a0(param_2,uVar5,&local_100);
  local_110 = local_a8;
  local_108 = local_b0[0];
  if (local_a8 == local_b0) {
    local_108 = 1;
  }
  FUN_011e2c3c(param_2,local_90,&local_110);
  piVar1 = local_78;
  local_70 = local_78;
  iVar2 = local_80[0];
  if (local_78 == local_80) {
    iVar2 = 1;
  }
  local_68 = iVar2;
  iVar4 = FUN_0109c3a4(&local_70);
  piVar3 = local_88;
  if ((iVar2 - iVar4 < 2) && (piVar1[iVar2 + -1] == 0)) {
    local_70 = *(int **)(param_3 + 10);
    local_68 = param_3[8];
    if (local_70 == piVar6) {
      local_68 = 1;
    }
    uVar5 = FUN_0109becc(local_b0,&local_70,0);
    local_120 = *(int **)(param_3 + 10);
    local_118 = param_3[8];
    if (local_120 == piVar6) {
      local_118 = 1;
    }
    FUN_011b40a0(param_2,uVar5,&local_120);
    local_130 = *(undefined4 **)(param_2 + 0x18);
    local_128 = *(undefined4 *)(param_2 + 0x10);
    if (local_130 == (undefined4 *)(param_2 + 0x10)) {
      local_128 = 1;
    }
    FUN_011b40a0(param_2,local_b0,&local_130);
    local_70 = *(int **)(param_3 + 2);
    local_68 = *param_3;
    if (local_70 == param_3) {
      local_68 = 1;
    }
    uVar5 = FUN_0109becc(local_a0,&local_70,0);
    local_140 = *(int **)(param_3 + 2);
    local_138 = *param_3;
    if (local_140 == param_3) {
      local_138 = 1;
    }
    FUN_011b40a0(param_2,uVar5,&local_140);
    FUN_011e3648(param_2,local_a0,3);
    local_150 = local_a8;
    local_148 = local_b0[0];
    if (local_a8 == local_b0) {
      local_148 = 1;
    }
    FUN_011e11e4(param_2,local_a0,&local_150);
    local_70 = *(int **)(param_3 + 6);
    piVar8 = param_1 + 8;
    local_68 = param_3[4];
    if (local_70 == piVar7) {
      local_68 = 1;
    }
    uVar5 = FUN_0109becc(piVar8,&local_70,0);
    local_160 = *(int **)(param_3 + 10);
    local_158 = param_3[8];
    if (local_160 == piVar6) {
      local_158 = 1;
    }
    FUN_011b40a0(param_2,uVar5,&local_160);
    FUN_011e3648(param_2,piVar8,2);
    local_70 = *(int **)(param_1 + 10);
    local_68 = param_1[8];
    if (local_70 == piVar8) {
      local_68 = 1;
    }
    uVar5 = FUN_0109becc(local_b0,&local_70,0);
    local_170 = *(int **)(param_3 + 6);
    local_168 = param_3[4];
    if (local_170 == piVar7) {
      local_168 = 1;
    }
    FUN_011b40a0(param_2,uVar5,&local_170);
    local_70 = *(int **)(param_3 + 2);
    piVar6 = param_1 + 4;
    local_68 = *param_3;
    if (local_70 == param_3) {
      local_68 = 1;
    }
    uVar5 = FUN_0109becc(piVar6,&local_70,0);
    local_180 = local_98;
    local_178 = local_a0[0];
    if (local_98 == local_a0) {
      local_178 = 1;
    }
    FUN_011b40a0(param_2,uVar5,&local_180);
    FUN_011e3648(param_2,piVar6,3);
    local_190 = local_a8;
    local_188 = local_b0[0];
    if (local_a8 == local_b0) {
      local_188 = 1;
    }
    FUN_011e2c3c(param_2,piVar6,&local_190);
    local_1a0 = local_a8;
    local_198 = local_b0[0];
    if (local_a8 == local_b0) {
      local_198 = 1;
    }
    FUN_011b40a0(param_2,piVar6,&local_1a0);
    FUN_011e3648(param_2,piVar6,2);
    local_70 = local_a8;
    local_68 = local_b0[0];
    if (local_a8 == local_b0) {
      local_68 = 1;
    }
    uVar5 = FUN_0109becc(param_1,&local_70,0);
    local_1b0 = *(int **)(param_3 + 2);
    local_1a8 = *param_3;
    if (local_1b0 == param_3) {
      local_1a8 = 1;
    }
    FUN_011b40a0(param_2,uVar5,&local_1b0);
    FUN_011e3648(param_2,param_1,4);
    local_70 = local_98;
    local_68 = local_a0[0];
    if (local_98 == local_a0) {
      local_68 = 1;
    }
    uVar5 = FUN_0109becc(local_b0,&local_70,0);
    local_1c0 = local_98;
    local_1b8 = local_a0[0];
    if (local_98 == local_a0) {
      local_1b8 = 1;
    }
    FUN_011b40a0(param_2,uVar5,&local_1c0);
    local_1d0 = local_a8;
    local_1c8 = local_b0[0];
    if (local_a8 == local_b0) {
      local_1c8 = 1;
    }
    FUN_011e2c3c(param_2,param_1,&local_1d0);
    FUN_011e1558(param_2,param_1);
    local_1e0 = *(int **)(param_1 + 10);
    local_1d8 = param_1[8];
    if (local_1e0 == piVar8) {
      local_1d8 = 1;
    }
    FUN_011b40a0(param_2,param_1,&local_1e0);
    local_1f0 = local_98;
    if (local_98 == local_a0) {
      local_a0[0] = 1;
    }
    local_1e8 = local_a0[0];
    FUN_011b40a0(param_2,local_b0,&local_1f0);
    local_200 = local_a8;
    local_1f8 = local_b0[0];
    if (local_a8 == local_b0) {
      local_1f8 = 1;
    }
    FUN_011e2c3c(param_2,piVar6,&local_200);
    local_70 = *(int **)(param_1 + 10);
    local_68 = param_1[8];
    if (local_70 == piVar8) {
      local_68 = 1;
    }
    FUN_0109becc(local_b0,&local_70,0);
    local_210 = local_a8;
    local_208 = local_b0[0];
    if (local_a8 == local_b0) {
      local_208 = 1;
    }
    FUN_011b40a0(param_2,piVar8,&local_210);
    local_220 = local_a8;
    if (local_a8 == local_b0) {
      local_b0[0] = 1;
    }
    local_218 = local_b0[0];
    FUN_011b40a0(param_2,piVar8,&local_220);
  }
  else {
    local_70 = local_88;
    iVar2 = local_90[0];
    if (local_88 == local_90) {
      iVar2 = 1;
    }
    local_68 = iVar2;
    iVar4 = FUN_0109c3a4(&local_70);
    if ((1 < iVar2 - iVar4) || (piVar3[iVar2 + -1] != 0)) {
      local_70 = *(int **)(param_3 + 10);
      local_68 = param_3[8];
      piVar1 = param_1 + 8;
      if (local_70 == piVar6) {
        local_68 = 1;
      }
      uVar5 = FUN_0109becc(piVar1,&local_70,0);
      local_230 = *(int **)(param_4 + 10);
      local_228 = param_4[8];
      if (local_230 == piVar8) {
        local_228 = 1;
      }
      FUN_011b40a0(param_2,uVar5,&local_230);
      local_70 = local_78;
      local_68 = local_80[0];
      if (local_78 == local_80) {
        local_68 = 1;
      }
      uVar5 = FUN_0109becc(local_b0,&local_70,0);
      local_240 = local_78;
      local_238 = local_80[0];
      if (local_78 == local_80) {
        local_238 = 1;
      }
      FUN_011b40a0(param_2,uVar5,&local_240);
      local_250 = *(int **)(param_1 + 10);
      local_248 = param_1[8];
      if (local_250 == piVar1) {
        local_248 = 1;
      }
      FUN_011b40a0(param_2,local_b0,&local_250);
      local_70 = local_88;
      local_68 = local_90[0];
      if (local_88 == local_90) {
        local_68 = 1;
      }
      uVar5 = FUN_0109becc(local_a0,&local_70,0);
      local_260 = local_88;
      local_258 = local_90[0];
      if (local_88 == local_90) {
        local_258 = 1;
      }
      FUN_011b40a0(param_2,uVar5,&local_260);
      local_70 = local_98;
      local_68 = local_a0[0];
      if (local_98 == local_a0) {
        local_68 = 1;
      }
      uVar5 = FUN_0109becc(param_1,&local_70,0);
      local_270 = *(int **)(param_3 + 2);
      local_268 = *param_3;
      if (local_270 == param_3) {
        local_268 = 1;
      }
      FUN_011b40a0(param_2,uVar5,&local_270);
      local_280 = *(int **)(param_4 + 10);
      local_278 = param_4[8];
      if (local_280 == piVar8) {
        local_278 = 1;
      }
      FUN_011b40a0(param_2,param_1,&local_280);
      local_70 = *(int **)(param_1 + 2);
      piVar6 = param_1 + 4;
      local_68 = *param_1;
      if (local_70 == param_1) {
        local_68 = 1;
      }
      FUN_0109becc(piVar6,&local_70,0);
      FUN_011e3648(param_2,param_1,2);
      FUN_011e3648(param_2,piVar6,3);
      local_290 = local_a8;
      local_288 = local_b0[0];
      if (local_a8 == local_b0) {
        local_288 = 1;
      }
      FUN_011e2c3c(param_2,param_1,&local_290);
      local_2a0 = local_a8;
      if (local_a8 == local_b0) {
        local_b0[0] = 1;
      }
      local_298 = local_b0[0];
      FUN_011e2c3c(param_2,piVar6,&local_2a0);
      local_2b0 = local_88;
      local_2a8 = local_90[0];
      if (local_88 == local_90) {
        local_2a8 = 1;
      }
      FUN_011b40a0(param_2,local_a0,&local_2b0);
      local_2c0 = local_98;
      local_2b8 = local_a0[0];
      if (local_98 == local_a0) {
        local_2b8 = 1;
      }
      FUN_011e11e4(param_2,param_1,&local_2c0);
      local_2d0 = local_98;
      local_2c8 = local_a0[0];
      if (local_98 == local_a0) {
        local_2c8 = 1;
      }
      FUN_011e11e4(param_2,piVar6,&local_2d0);
      local_2e0 = local_88;
      if (local_88 == local_90) {
        local_90[0] = 1;
      }
      local_2d8 = local_90[0];
      FUN_011b40a0(param_2,param_1,&local_2e0);
      FUN_011e1558(param_2,param_1);
      local_2f0 = local_78;
      if (local_78 == local_80) {
        local_80[0] = 1;
      }
      local_2e8 = local_80[0];
      FUN_011b40a0(param_2,piVar6,&local_2f0);
      local_300 = local_98;
      local_2f8 = local_a0[0];
      if (local_98 == local_a0) {
        local_2f8 = 1;
      }
      FUN_011b40a0(param_2,piVar1,&local_300);
      local_310 = *(int **)(param_3 + 6);
      local_308 = param_3[4];
      if (local_310 == piVar7) {
        local_308 = 1;
      }
      FUN_011b40a0(param_2,local_a0,&local_310);
      local_320 = *(int **)(param_4 + 10);
      local_318 = param_4[8];
      if (local_320 == piVar8) {
        local_318 = 1;
      }
      FUN_011b40a0(param_2,local_a0,&local_320);
      local_330 = local_98;
      if (local_98 == local_a0) {
        local_a0[0] = 1;
      }
      local_328 = local_a0[0];
      FUN_011e2c3c(param_2,piVar6,&local_330);
    }
  }
  FUN_0109c34c(local_b0);
  FUN_0109c34c(local_a0);
  FUN_0109c34c(local_90);
  FUN_0109c34c(local_80);
  return;
}

