// rea decompile_all
// name: FUN_011f7024
// address: 0x11f7024
// body: available
// range: 0x11f7024-0x11f7493 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_011f7024(long param_1,undefined8 param_2,long *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  long lVar5;
  byte bVar6;
  ulong uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  long lVar13;
  undefined8 uVar14;
  undefined1 auVar15 [16];
  long local_2e0;
  int local_2d8;
  undefined4 local_2d0 [2];
  undefined4 local_2c8;
  undefined8 local_2c0;
  undefined8 local_2b8;
  undefined8 uStack_2b0;
  undefined4 local_2a8;
  undefined8 local_2a0;
  undefined8 uStack_298;
  undefined8 uStack_290;
  undefined8 uStack_288;
  undefined8 local_280;
  undefined8 uStack_278;
  undefined4 local_270;
  undefined8 local_268;
  undefined8 uStack_260;
  undefined8 local_258;
  undefined8 uStack_250;
  undefined4 local_248;
  undefined8 local_240;
  undefined4 local_238;
  undefined4 local_230;
  undefined8 local_228;
  undefined4 local_220;
  undefined4 local_218;
  undefined8 local_210;
  undefined4 local_208;
  undefined4 local_200;
  undefined8 local_1f8;
  undefined8 uStack_1f0;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  undefined8 local_1d8;
  undefined7 uStack_1d0;
  undefined1 uStack_1c9;
  undefined7 uStack_1c8;
  undefined1 local_1c1;
  undefined8 local_1c0;
  undefined8 local_1b8;
  undefined7 uStack_1b0;
  undefined1 local_1a9;
  undefined7 uStack_1a8;
  undefined1 local_1a1;
  undefined7 local_1a0;
  undefined4 uStack_199;
  undefined1 local_195;
  undefined8 local_194;
  undefined8 local_18c;
  undefined7 local_184;
  undefined1 uStack_17d;
  undefined7 uStack_17c;
  undefined1 local_175;
  undefined8 local_174;
  undefined8 local_16c;
  undefined7 local_164;
  undefined1 uStack_15d;
  undefined7 uStack_15c;
  undefined1 local_155;
  undefined7 local_154;
  undefined1 uStack_14d;
  undefined7 uStack_14c;
  undefined1 local_145;
  undefined8 local_144;
  undefined8 uStack_13c;
  undefined8 local_134;
  undefined7 uStack_12c;
  undefined1 uStack_125;
  undefined7 uStack_124;
  undefined8 uStack_11d;
  undefined1 local_115;
  undefined7 local_114;
  undefined1 uStack_10d;
  undefined7 uStack_10c;
  undefined1 local_105;
  undefined8 local_104;
  undefined8 local_fc;
  undefined7 local_f4;
  undefined1 uStack_ed;
  undefined7 uStack_ec;
  undefined1 local_e5;
  undefined7 local_e4;
  undefined4 uStack_dd;
  undefined1 local_d9;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined4 local_c8 [2];
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined4 local_a8;
  undefined8 local_a0;
  undefined4 local_98 [2];
  undefined4 local_90;
  undefined8 local_88;
  long local_80;
  long lStack_78;
  int local_70 [2];
  int local_68 [2];
  long local_60;
  long lStack_58;
  
  local_2d0[0] = 0;
  lVar13 = *param_3;
  uStack_1a8 = 0;
  local_184 = 0;
  uStack_250 = 0;
  local_258 = 0;
  local_194 = 0;
  uStack_1c8 = 0;
  uStack_17d = 0;
  uStack_17c = 0;
  local_164 = 0;
  uStack_1f0 = 0;
  local_1f8 = 0;
  local_18c = 0;
  local_174 = 0;
  uStack_1e0 = 0;
  local_1e8 = 0;
  uStack_15d = 0;
  uStack_15c = 0;
  local_154 = 0;
  uStack_1d0 = 0;
  uStack_1c9 = 0;
  local_1d8 = 0;
  local_16c = 0;
  uStack_13c = 0;
  local_144 = 0;
  local_2c8 = 0;
  uStack_14d = 0;
  uStack_14c = 0;
  local_240 = 0;
  local_238 = 0;
  uStack_12c = 0;
  local_134 = 0;
  uStack_11d = 0;
  uStack_125 = 0;
  uStack_124 = 0;
  local_230 = 0;
  local_114 = 0;
  uStack_10d = 0;
  uStack_10c = 0;
  local_228 = 0;
  local_f4 = 0;
  local_220 = 0;
  local_218 = 0;
  local_210 = 0;
  local_208 = 0;
  local_200 = 0;
  local_2b8 = 0;
  uStack_2b0 = 0;
  local_2c0 = 0;
  local_2a8 = 0;
  uStack_298 = 0;
  local_2a0 = 0;
  uStack_288 = 0;
  uStack_290 = 0;
  uStack_278 = 0;
  local_280 = 0;
  local_270 = 0;
  local_248 = 0;
  uStack_260 = 0;
  local_268 = 0;
  lStack_78 = param_3[1];
  local_80 = *param_3;
  local_1c1 = 1;
  local_1b8 = 0;
  uStack_1b0 = 0;
  local_1a9 = 0;
  local_1c0 = 0;
  local_1a1 = 1;
  local_1a0 = 0;
  uStack_199 = 0;
  local_195 = 1;
  local_175 = 1;
  local_155 = 1;
  local_145 = 1;
  local_115 = 1;
  local_105 = 1;
  uStack_ed = 0;
  uStack_ec = 0;
  local_104 = 0;
  local_fc = 0;
  local_e5 = 1;
  local_e4 = 0;
  uStack_dd = 0;
  local_d9 = 1;
  local_a0 = 0;
  local_98[0] = 0;
  local_90 = 0;
  local_88 = 0;
  local_d0 = 0;
  local_d8 = 0;
  local_c8[0] = 0;
  local_b8 = 0;
  local_c0 = 0;
  lVar5 = param_3[1];
  local_a8 = 0;
  lStack_58 = param_3[1];
  local_60 = *param_3;
  local_b0 = 0;
  local_70[0] = 0;
                    /* try { // try from 011f71f0 to 011f73fb has its CatchHandler @ 011f7494 */
  bVar6 = FUN_0104aa74(local_68,&local_60,&local_80);
  if ((bVar6 & local_68[0] == 0x20000010) == 1) {
    lStack_58 = lStack_78;
    local_60 = local_80;
    auVar15 = FUN_0104aca8(local_70,&local_60,&local_80);
    if ((auVar15._0_8_ & 1) != 0) {
      local_60 = local_80;
      lStack_58 = CONCAT44(lStack_58._4_4_,local_70[0]);
      uVar7 = FUN_011f5f24(local_2d0,auVar15._8_8_,&local_60);
      if ((uVar7 & 1) != 0) {
        local_2d8 = (int)lVar5 - ((int)lStack_78 - local_70[0]);
        *(int *)(param_3 + 1) = (int)lStack_78 - local_70[0];
        *param_3 = local_80 + local_70[0];
        local_2e0 = lVar13;
        FUN_00b1a8e4(local_c8,&local_2e0);
        lStack_78 = param_3[1];
        local_80 = *param_3;
        local_70[0] = 0;
        lStack_58 = param_3[1];
        local_60 = *param_3;
        uVar7 = FUN_0104aa74(local_68,&local_60,&local_80);
        if (((uVar7 & 1) != 0) && (local_68[0] == 0x20000010)) {
          lStack_58 = lStack_78;
          local_60 = local_80;
          uVar7 = FUN_0104aca8(local_70,&local_60,&local_80);
          if ((uVar7 & 1) != 0) {
            local_60 = local_80;
            lStack_58 = CONCAT44(lStack_58._4_4_,local_70[0]);
            uVar7 = FUN_011d2d68(&local_b8,local_68[0],&local_60);
            if ((uVar7 & 1) != 0) {
              *(int *)(param_3 + 1) = (int)lStack_78 - local_70[0];
              *param_3 = local_80 + local_70[0];
              lStack_78 = param_3[1];
              local_80 = *param_3;
              local_70[0] = 0;
              lStack_58 = param_3[1];
              local_60 = *param_3;
              uVar7 = FUN_0104aa74(local_68,&local_60,&local_80);
              if (((uVar7 & 1) != 0) && (local_68[0] == 3)) {
                lStack_58 = lStack_78;
                local_60 = local_80;
                uVar7 = FUN_0104aca8(local_70,&local_60,&local_80);
                if ((uVar7 & 1) != 0) {
                  local_60 = local_80;
                  lStack_58 = CONCAT44(lStack_58._4_4_,local_70[0]);
                  uVar7 = FUN_0104b4f0(local_98,local_68[0],&local_60);
                  if ((uVar7 & 1) != 0) {
                    *(int *)(param_3 + 1) = (int)lStack_78 - local_70[0];
                    *param_3 = local_80 + local_70[0];
                    if ((int)lStack_78 - local_70[0] == 0) {
                      FUN_011f6690(param_1,local_2d0);
                      uVar1 = *(undefined4 *)(param_1 + 0x208);
                      uVar9 = *(undefined8 *)(param_1 + 0x210);
                      uVar11 = *(undefined8 *)(param_1 + 0x218);
                      *(undefined4 *)(param_1 + 0x208) = local_c8[0];
                      *(undefined8 *)(param_1 + 0x210) = local_c0;
                      uVar2 = *(undefined4 *)(param_1 + 0x228);
                      *(undefined4 *)(param_1 + 0x228) = local_a8;
                      uVar10 = *(undefined8 *)(param_1 + 0x230);
                      *(undefined8 *)(param_1 + 0x230) = local_a0;
                      *(undefined8 *)(param_1 + 0x218) = local_b8;
                      uVar3 = *(undefined4 *)(param_1 + 0x238);
                      *(undefined4 *)(param_1 + 0x238) = local_98[0];
                      uVar4 = *(undefined4 *)(param_1 + 0x240);
                      *(undefined4 *)(param_1 + 0x240) = local_90;
                      uVar8 = *(undefined8 *)(param_1 + 0x248);
                      *(undefined8 *)(param_1 + 0x248) = local_88;
                      uVar14 = *(undefined8 *)(param_1 + 0x220);
                      *(undefined8 *)(param_1 + 0x220) = local_b0;
                      uVar12 = 1;
                      local_c8[0] = uVar1;
                      local_c0 = uVar9;
                      local_b8 = uVar11;
                      local_b0 = uVar14;
                      local_a8 = uVar2;
                      local_a0 = uVar10;
                      local_98[0] = uVar3;
                      local_90 = uVar4;
                      local_88 = uVar8;
                      goto LAB_011f73c8;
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
  uVar12 = 0;
LAB_011f73c8:
  FUN_011f6dc0(local_2d0);
  return uVar12;
}

