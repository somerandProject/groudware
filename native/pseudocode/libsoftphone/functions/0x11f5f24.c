// rea decompile_all
// name: FUN_011f5f24
// address: 0x11f5f24
// body: available
// range: 0x11f5f24-0x11f6457 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_011f5f24(undefined8 param_1,undefined8 param_2,ulong *param_3)

{
  int iVar1;
  byte bVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  uint local_2a8 [2];
  undefined4 local_2a0 [2];
  undefined8 local_298;
  undefined8 local_290;
  undefined8 uStack_288;
  undefined4 local_280;
  undefined8 local_278;
  undefined8 uStack_270;
  undefined8 local_268;
  undefined8 uStack_260;
  undefined8 local_258;
  undefined8 uStack_250;
  undefined4 local_248;
  undefined8 local_240;
  undefined8 uStack_238;
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined4 local_220;
  undefined8 local_218;
  undefined4 local_210;
  undefined4 local_208;
  undefined8 local_200;
  undefined4 local_1f8 [2];
  undefined4 local_1f0;
  undefined8 local_1e8;
  undefined4 local_1e0 [2];
  undefined4 local_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  undefined7 uStack_1a8;
  undefined1 uStack_1a1;
  undefined7 uStack_1a0;
  undefined1 local_199;
  undefined8 local_198;
  undefined8 local_190;
  undefined7 uStack_188;
  undefined1 local_181;
  undefined7 uStack_180;
  undefined1 local_179;
  undefined7 local_178;
  undefined4 uStack_171;
  undefined1 local_16d;
  undefined8 local_16c;
  undefined8 local_164;
  undefined7 local_15c;
  undefined1 uStack_155;
  undefined7 uStack_154;
  undefined1 local_14d;
  undefined8 local_14c;
  undefined8 local_144;
  undefined7 local_13c;
  undefined1 uStack_135;
  undefined7 uStack_134;
  undefined1 local_12d;
  undefined7 local_12c;
  undefined1 uStack_125;
  undefined7 uStack_124;
  undefined1 local_11d;
  undefined8 local_11c;
  undefined8 uStack_114;
  undefined8 local_10c;
  undefined7 uStack_104;
  undefined1 uStack_fd;
  undefined7 uStack_fc;
  undefined8 uStack_f5;
  undefined1 local_ed;
  undefined7 local_ec;
  undefined1 uStack_e5;
  undefined7 uStack_e4;
  undefined1 local_dd;
  undefined8 local_dc;
  undefined8 local_d4;
  undefined7 local_cc;
  undefined1 uStack_c5;
  undefined7 uStack_c4;
  undefined1 local_bd;
  undefined7 local_bc;
  undefined4 uStack_b5;
  undefined1 local_b1;
  undefined8 local_b0;
  undefined8 local_a8;
  ulong local_a0;
  ulong uStack_98;
  int local_88 [2];
  ulong local_80;
  ulong uStack_78;
  int local_68 [2];
  ulong local_60;
  ulong uStack_58;
  
  uStack_180 = 0;
  local_16c = 0;
  uStack_1a0 = 0;
  local_14c = 0;
  uStack_270 = 0;
  local_278 = 0;
  local_15c = 0;
  uStack_155 = 0;
  uStack_154 = 0;
  uStack_260 = 0;
  local_268 = 0;
  local_164 = 0;
  local_13c = 0;
  uStack_250 = 0;
  local_258 = 0;
  uStack_135 = 0;
  uStack_134 = 0;
  local_144 = 0;
  uStack_238 = 0;
  local_240 = 0;
  uStack_228 = 0;
  uStack_230 = 0;
  local_12c = 0;
  uStack_125 = 0;
  uStack_124 = 0;
  uStack_1c8 = 0;
  local_1d0 = 0;
  uStack_114 = 0;
  local_11c = 0;
  uStack_104 = 0;
  local_10c = 0;
  uStack_1b8 = 0;
  local_1c0 = 0;
  uStack_1a8 = 0;
  uStack_1a1 = 0;
  local_1b0 = 0;
  uStack_f5 = 0;
  uStack_fd = 0;
  uStack_fc = 0;
  uStack_98 = param_3[1];
  local_a0 = *param_3;
  local_ec = 0;
  uStack_e5 = 0;
  uStack_e4 = 0;
  local_cc = 0;
  uStack_c5 = 0;
  uStack_c4 = 0;
  local_dc = 0;
  local_bd = 1;
  local_2a8[0] = 0;
  local_2a0[0] = 0;
  local_218 = 0;
  local_210 = 0;
  local_208 = 0;
  local_200 = 0;
  local_1f8[0] = 0;
  local_1f0 = 0;
  local_1e8 = 0;
  local_1e0[0] = 0;
  local_1d8 = 0;
  local_290 = 0;
  uStack_288 = 0;
  local_298 = 0;
  local_280 = 0;
  local_248 = 0;
  local_220 = 0;
  local_199 = 1;
  local_190 = 0;
  uStack_188 = 0;
  local_181 = 0;
  local_198 = 0;
  local_179 = 1;
  local_178 = 0;
  uStack_171 = 0;
  local_16d = 1;
  local_14d = 1;
  local_12d = 1;
  local_11d = 1;
  local_ed = 1;
  local_dd = 1;
  local_d4 = 0;
  local_bc = 0;
  uStack_b5 = 0;
  local_b1 = 1;
  local_a8 = 0;
  local_b0 = 0;
  if ((int)uStack_98 == 0) {
LAB_011f616c:
    uStack_58 = param_3[1];
    local_60 = *param_3;
    uVar3 = FUN_0104bdfc(local_2a0,2,&local_60,param_3);
    if ((uVar3 & 1) != 0) {
      local_68[0] = 0;
      uStack_78 = param_3[1];
      local_80 = *param_3;
      uStack_58 = param_3[1];
      local_60 = *param_3;
      uVar3 = FUN_0104aa74(&local_a0,&local_60,&local_80);
      if (((uVar3 & 1) != 0) && ((int)local_a0 == 0x20000010)) {
        uStack_58 = uStack_78;
        local_60 = local_80;
        uVar3 = FUN_0104aca8(local_68,&local_60,&local_80);
        if ((uVar3 & 1) != 0) {
          local_60 = local_80;
          uStack_58 = CONCAT44(uStack_58._4_4_,local_68[0]);
          uVar3 = FUN_011d2d68(&local_290,local_a0 & 0xffffffff,&local_60);
          iVar1 = local_68[0];
          if ((uVar3 & 1) != 0) {
            lVar4 = (long)local_68[0];
            local_68[0] = 0;
            *(int *)(param_3 + 1) = (int)uStack_78 - iVar1;
            *param_3 = local_80 + lVar4;
            uStack_78 = param_3[1];
            local_80 = *param_3;
            uStack_58 = param_3[1];
            local_60 = *param_3;
            uVar3 = FUN_0104aa74(&local_a0,&local_60,&local_80);
            if (((uVar3 & 1) != 0) && ((int)local_a0 == 0x20000010)) {
              uStack_58 = uStack_78;
              local_60 = local_80;
              uVar3 = FUN_0104aca8(local_68,&local_60,&local_80);
              if ((uVar3 & 1) != 0) {
                local_60 = local_80;
                uStack_58 = CONCAT44(uStack_58._4_4_,local_68[0]);
                uVar3 = FUN_012017f4(&uStack_270,local_a0 & 0xffffffff,&local_60);
                if ((uVar3 & 1) != 0) {
                  *(int *)(param_3 + 1) = (int)uStack_78 - local_68[0];
                  *param_3 = local_80 + (long)local_68[0];
                  uStack_58 = param_3[1];
                  local_60 = *param_3;
                  uVar3 = FUN_012019fc(0x20000010,&local_60,param_3,&uStack_260);
                  if ((uVar3 & 1) != 0) {
                    uStack_78 = param_3[1];
                    local_80 = *param_3;
                    local_68[0] = 0;
                    uStack_58 = param_3[1];
                    local_60 = *param_3;
                    uVar3 = FUN_0104aa74(&local_a0,&local_60,&local_80);
                    if (((uVar3 & 1) != 0) && ((int)local_a0 == 0x20000010)) {
                      uStack_58 = uStack_78;
                      local_60 = local_80;
                      uVar3 = FUN_0104aca8(local_68,&local_60,&local_80);
                      if ((uVar3 & 1) != 0) {
                        local_60 = local_80;
                        uStack_58 = CONCAT44(uStack_58._4_4_,local_68[0]);
                        uVar3 = FUN_012017f4(&local_240,local_a0 & 0xffffffff,&local_60);
                        if ((uVar3 & 1) != 0) {
                          *(int *)(param_3 + 1) = (int)uStack_78 - local_68[0];
                          *param_3 = local_80 + (long)local_68[0];
                          uVar3 = FUN_011f646c(&uStack_230,param_3);
                          if ((uVar3 & 1) != 0) {
                            if (local_2a8[0] == 0) {
LAB_011f6418:
                              FUN_011f6690(param_1,local_2a8);
                              uVar5 = 1;
                              goto LAB_011f6430;
                            }
                            uStack_58 = param_3[1];
                            local_60 = *param_3;
                            uVar3 = FUN_011d3820(0xa0000001,&local_60,param_3,local_1f8);
                            if ((uVar3 & 1) != 0) {
                              uStack_58 = param_3[1];
                              local_60 = *param_3;
                              uVar3 = FUN_011d3820(0xa0000002,&local_60,param_3,local_1e0);
                              if (((uVar3 & 1) != 0) &&
                                 ((local_2a8[0] < 2 ||
                                  (uVar3 = FUN_011f6548(0xa0000003,param_3,local_2a8),
                                  (uVar3 & 1) != 0)))) goto LAB_011f6418;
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
        }
      }
    }
  }
  else {
    uStack_58 = param_3[1];
    local_60 = *param_3;
    local_88[0] = 0;
                    /* try { // try from 011f60c4 to 011f6423 has its CatchHandler @ 011f6458 */
    uVar3 = FUN_0104aa74(local_68,&local_60,&local_a0);
    if ((uVar3 & 1) != 0) {
      if (local_68[0] != -0x60000000) goto LAB_011f616c;
      uStack_58 = uStack_98;
      local_60 = local_a0;
      uVar3 = FUN_0104aca8(local_88,&local_60,&local_a0);
      if ((uVar3 & 1) != 0) {
        local_80 = local_a0;
        uStack_78 = CONCAT44(uStack_78._4_4_,local_88[0]);
        uStack_58 = uStack_78;
        local_60 = local_a0;
        bVar2 = FUN_0104b8f4(local_2a8,2,&local_60,&local_80);
        if ((bVar2 & (int)uStack_78 == 0) == 1) {
          *(int *)(param_3 + 1) = (int)uStack_98 - local_88[0];
          *param_3 = local_a0 + (long)local_88[0];
          goto LAB_011f616c;
        }
      }
    }
  }
  uVar5 = 0;
LAB_011f6430:
  FUN_011f5b30(local_2a8);
  return uVar5;
}

