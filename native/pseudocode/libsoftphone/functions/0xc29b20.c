// rea decompile_all
// name: FUN_00c29b20
// address: 0xc29b20
// body: available
// range: 0xc29b20-0xc29d9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xc29c98 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00c29b20(undefined8 *param_1,int *param_2,undefined8 *param_3)

{
  bool bVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  int iVar4;
  int iVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  int local_260 [4];
  undefined8 uStack_250;
  undefined4 uStack_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  undefined4 local_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  undefined4 local_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 local_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined4 local_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 local_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 local_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 local_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 local_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 local_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 local_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 local_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 local_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 local_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 local_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 local_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 local_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 local_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 local_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 local_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 local_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 local_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 local_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 local_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 local_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 local_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 local_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 local_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 local_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 local_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 local_6c;
  undefined4 uStack_68;
  char *local_60;
  undefined4 local_58;
  
  local_6c = 0;
  uStack_68 = 0;
  uStack_74 = 0;
  uStack_70 = 0;
  local_7c = 0;
  uStack_78 = 0;
  uStack_84 = 0;
  uStack_80 = 0;
  local_8c = 0;
  uStack_88 = 0;
  uStack_94 = 0;
  uStack_90 = 0;
  local_9c = 0;
  uStack_98 = 0;
  uStack_a4 = 0;
  uStack_a0 = 0;
  local_ac = 0;
  uStack_a8 = 0;
  uStack_b4 = 0;
  uStack_b0 = 0;
  local_bc = 0;
  uStack_b8 = 0;
  uStack_c4 = 0;
  uStack_c0 = 0;
  local_cc = 0;
  uStack_c8 = 0;
  uStack_d4 = 0;
  uStack_d0 = 0;
  local_dc = 0;
  uStack_d8 = 0;
  uStack_e4 = 0;
  uStack_e0 = 0;
  local_ec = 0;
  uStack_e8 = 0;
  uStack_f4 = 0;
  uStack_f0 = 0;
  local_fc = 0;
  uStack_f8 = 0;
  uStack_104 = 0;
  uStack_100 = 0;
  local_10c = 0;
  uStack_108 = 0;
  uStack_114 = 0;
  uStack_110 = 0;
  local_11c = 0;
  uStack_118 = 0;
  uStack_124 = 0;
  uStack_120 = 0;
  local_12c = 0;
  uStack_128 = 0;
  uStack_164 = 0;
  uStack_160 = 0;
  local_16c = 0;
  uStack_168 = 0;
  uStack_174 = 0;
  uStack_170 = 0;
  local_17c = 0;
  uStack_178 = 0;
  uStack_184 = 0;
  uStack_180 = 0;
  local_18c = 0;
  uStack_188 = 0;
  uStack_194 = 0;
  uStack_190 = 0;
  local_19c = 0;
  uStack_198 = 0;
  uStack_1a4 = 0;
  uStack_1a0 = 0;
  local_1ac = 0;
  uStack_1a8 = 0;
  uStack_1b4 = 0;
  uStack_1b0 = 0;
  local_1bc = 0;
  uStack_1b8 = 0;
  uStack_1c4 = 0;
  uStack_1c0 = 0;
  local_1cc = 0;
  uStack_1c8 = 0;
  uStack_1d4 = 0;
  uStack_1d0 = 0;
  local_1dc = 0;
  uStack_1d8 = 0;
  uStack_134 = 0;
  uStack_130 = 0;
  local_13c = 0;
  uStack_138 = 0;
  uStack_144 = 0;
  uStack_140 = 0;
  local_14c = 0;
  uStack_148 = 0;
  uStack_154 = 0;
  uStack_150 = 0;
  local_15c = 0;
  uStack_158 = 0;
  uStack_1e4 = 0;
  uStack_1e0 = 0;
  local_1ec = 0;
  uStack_1e8 = 0;
  uStack_1f4 = 0;
  uStack_1f0 = 0;
  local_1fc = 0;
  uStack_1f8 = 0;
  uStack_204 = 0;
  uStack_200 = 0;
  local_20c = 0;
  uStack_208 = 0;
  uStack_214 = 0;
  uStack_210 = 0;
  local_21c = 0;
  uStack_218 = 0;
  uStack_224 = 0;
  uStack_220 = 0;
  local_22c = 0;
  uStack_228 = 0;
  uStack_234 = 0;
  uStack_230 = 0;
  local_23c = 0;
  uStack_238 = 0;
  uStack_244 = 0;
  uStack_240 = 0;
  uStack_250._4_4_ = 0;
  uStack_248 = 0;
  uStack_250._0_4_ = 0;
  local_260[1] = 0;
  local_260[2] = 0;
  local_260[3] = 0;
  puVar9 = (undefined8 *)*param_1;
  local_260[0] = 1;
  iVar4 = *param_2;
  if (puVar9 == (undefined8 *)0x0) {
    bVar1 = false;
  }
  else {
    lVar7 = 0;
    while( true ) {
      *(undefined8 **)(local_260 + lVar7 * 2 + 4) = puVar9;
      iVar5 = *(int *)(puVar9 + 3);
      if (iVar4 == iVar5) {
        if (param_3 == (undefined8 *)0x0) {
          return 0;
        }
        *param_3 = puVar9 + 3;
        return 0;
      }
      if ((undefined8 *)puVar9[iVar5 <= iVar4] == (undefined8 *)0x0) break;
      lVar7 = lVar7 + 1;
      puVar9 = (undefined8 *)puVar9[iVar5 <= iVar4];
      if (lVar7 == 0x3d) {
        local_260[0] = 0x3e;
        local_60 = "Requested capacity too large";
        local_58 = 0x1c;
                    /* try { // try from 00c29c84 to 00c29c9b has its CatchHandler @ 00c29da8 */
                    /* WARNING: Subroutine does not return */
        FUN_0107f68c(&local_60,"/builds/master/acrobits/ali/src/ali_array.h",0xa820000002b);
      }
    }
    local_260[0] = (int)lVar7 + 2;
    bVar1 = iVar4 < iVar5;
  }
                    /* try { // try from 00c29cd0 to 00c29cd7 has its CatchHandler @ 00c29da4 */
  puVar6 = operator_new(0x30);
  uVar8 = *(undefined8 *)(param_2 + 2);
  uVar10 = *(undefined8 *)(param_2 + 4);
  *puVar6 = 0;
  puVar6[1] = 0;
  *(undefined4 *)(puVar6 + 2) = 0;
  *(int *)(puVar6 + 3) = iVar4;
  puVar6[4] = uVar8;
  param_2[2] = 0;
  param_2[3] = 0;
  param_2[4] = 0;
  param_2[5] = 0;
  puVar6[5] = uVar10;
  if (param_3 != (undefined8 *)0x0) {
    *param_3 = puVar6 + 3;
  }
  puVar2 = puVar9 + 1;
  if (bVar1) {
    puVar2 = puVar9;
  }
  puVar3 = param_1;
  if (puVar9 != (undefined8 *)0x0) {
    puVar3 = puVar2;
  }
  *puVar3 = puVar6;
                    /* try { // try from 00c29d20 to 00c29d2b has its CatchHandler @ 00c29da0 */
  FUN_00c29dfc(param_1,local_260);
  *(int *)(param_1 + 1) = *(int *)(param_1 + 1) + 1;
  return 1;
}

