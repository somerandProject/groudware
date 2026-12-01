// rea decompile_all
// name: FUN_00b2a408
// address: 0xb2a408
// body: available
// range: 0xb2a408-0xb2a703 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xb2a700 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00b2a408(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined4 *__s2;
  undefined8 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined4 *puVar7;
  undefined8 *puVar8;
  long lVar9;
  undefined8 *puVar10;
  char cVar11;
  uint uVar12;
  undefined8 uVar13;
  int local_278 [4];
  undefined8 uStack_268;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  undefined4 uStack_258;
  undefined4 local_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined4 uStack_248;
  undefined4 local_244;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined4 local_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined4 local_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined4 local_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined4 local_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 local_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 local_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 local_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 local_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 local_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 local_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 local_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 local_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 local_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 local_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 local_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 local_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 local_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 local_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 local_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 local_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 local_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 local_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 local_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 local_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 local_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 local_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 local_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 local_84;
  undefined4 uStack_80;
  char *local_78;
  undefined4 local_70;
  
  local_84 = 0;
  uStack_80 = 0;
  uStack_8c = 0;
  uStack_88 = 0;
  local_94 = 0;
  uStack_90 = 0;
  uStack_9c = 0;
  uStack_98 = 0;
  local_a4 = 0;
  uStack_a0 = 0;
  uStack_ac = 0;
  uStack_a8 = 0;
  local_b4 = 0;
  uStack_b0 = 0;
  uStack_bc = 0;
  uStack_b8 = 0;
  local_c4 = 0;
  uStack_c0 = 0;
  uStack_cc = 0;
  uStack_c8 = 0;
  local_d4 = 0;
  uStack_d0 = 0;
  uStack_dc = 0;
  uStack_d8 = 0;
  local_e4 = 0;
  uStack_e0 = 0;
  uStack_ec = 0;
  uStack_e8 = 0;
  local_f4 = 0;
  uStack_f0 = 0;
  uStack_fc = 0;
  uStack_f8 = 0;
  local_104 = 0;
  uStack_100 = 0;
  uStack_10c = 0;
  uStack_108 = 0;
  local_114 = 0;
  uStack_110 = 0;
  uStack_11c = 0;
  uStack_118 = 0;
  local_124 = 0;
  uStack_120 = 0;
  uStack_12c = 0;
  uStack_128 = 0;
  local_134 = 0;
  uStack_130 = 0;
  uStack_13c = 0;
  uStack_138 = 0;
  local_144 = 0;
  uStack_140 = 0;
  uStack_17c = 0;
  uStack_178 = 0;
  local_184 = 0;
  uStack_180 = 0;
  uStack_18c = 0;
  uStack_188 = 0;
  local_194 = 0;
  uStack_190 = 0;
  uStack_19c = 0;
  uStack_198 = 0;
  local_1a4 = 0;
  uStack_1a0 = 0;
  uStack_1ac = 0;
  uStack_1a8 = 0;
  local_1b4 = 0;
  uStack_1b0 = 0;
  uStack_1bc = 0;
  uStack_1b8 = 0;
  local_1c4 = 0;
  uStack_1c0 = 0;
  uStack_1cc = 0;
  uStack_1c8 = 0;
  local_1d4 = 0;
  uStack_1d0 = 0;
  uStack_1dc = 0;
  uStack_1d8 = 0;
  local_1e4 = 0;
  uStack_1e0 = 0;
  uStack_1ec = 0;
  uStack_1e8 = 0;
  local_1f4 = 0;
  uStack_1f0 = 0;
  uStack_14c = 0;
  uStack_148 = 0;
  local_154 = 0;
  uStack_150 = 0;
  uStack_15c = 0;
  uStack_158 = 0;
  local_164 = 0;
  uStack_160 = 0;
  uStack_16c = 0;
  uStack_168 = 0;
  local_174 = 0;
  uStack_170 = 0;
  uStack_1fc = 0;
  uStack_1f8 = 0;
  local_204 = 0;
  uStack_200 = 0;
  uStack_20c = 0;
  uStack_208 = 0;
  local_214 = 0;
  uStack_210 = 0;
  uStack_21c = 0;
  uStack_218 = 0;
  local_224 = 0;
  uStack_220 = 0;
  uStack_22c = 0;
  uStack_228 = 0;
  local_234 = 0;
  uStack_230 = 0;
  uStack_23c = 0;
  uStack_238 = 0;
  local_244 = 0;
  uStack_240 = 0;
  uStack_24c = 0;
  uStack_248 = 0;
  local_254 = 0;
  uStack_250 = 0;
  uStack_25c = 0;
  uStack_258 = 0;
  uStack_268._4_4_ = 0;
  uStack_260 = 0;
  uStack_268._0_4_ = 0;
  local_278[1] = 0;
  local_278[2] = 0;
  local_278[3] = 0;
  local_278[0] = 1;
  if ((undefined8 *)*param_1 == (undefined8 *)0x0) {
    cVar11 = '\0';
    puVar8 = (undefined8 *)0x0;
  }
  else {
    iVar2 = *(int *)(param_2 + 1);
    lVar9 = 1;
    puVar5 = (undefined8 *)*param_1;
    do {
      puVar8 = puVar5;
      if ((int)lVar9 == 0x3e) {
        local_70 = 0x1c;
        local_78 = "Requested capacity too large";
                    /* try { // try from 00b2a6ec to 00b2a703 has its CatchHandler @ 00b2a70c */
                    /* WARNING: Subroutine does not return */
        FUN_0107f68c(&local_78,"/builds/master/acrobits/ali/src/ali_array.h",0xa820000002b);
      }
      *(undefined8 **)(local_278 + lVar9 * 2 + 2) = puVar8;
      local_278[0] = (int)lVar9 + 1;
      puVar7 = (undefined4 *)puVar8[3];
      iVar3 = *(int *)(puVar8 + 4);
      iVar4 = iVar3;
      if (iVar2 <= iVar3) {
        iVar4 = iVar2;
      }
      if (iVar4 == 0) {
LAB_00b2a530:
        uVar12 = 1;
        if (iVar2 < iVar3) {
          uVar12 = 0xffffffff;
        }
        if (iVar2 == iVar3) {
          if (param_3 == (undefined8 *)0x0) {
            return 0;
          }
          *param_3 = puVar8 + 3;
          return 0;
        }
      }
      else {
        __s2 = &DAT_002bc31a;
        if (puVar7 != (undefined4 *)0x0) {
          __s2 = puVar7;
        }
        puVar7 = &DAT_002bc31a;
        if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
          puVar7 = (undefined4 *)*param_2;
        }
        iVar4 = memcmp(puVar7,__s2,(long)iVar4);
        uVar12 = 1;
        if (iVar4 < 0) {
          uVar12 = 0xffffffff;
        }
        if (iVar4 == 0) goto LAB_00b2a530;
      }
      cVar11 = (char)uVar12;
      lVar9 = lVar9 + 1;
      puVar5 = (undefined8 *)puVar8[uVar12 >> 7 & 1 ^ 1];
    } while ((undefined8 *)puVar8[uVar12 >> 7 & 1 ^ 1] != (undefined8 *)0x0);
  }
                    /* try { // try from 00b2a5b4 to 00b2a5bb has its CatchHandler @ 00b2a708 */
  puVar5 = operator_new(0x38);
  *puVar5 = 0;
  puVar5[1] = 0;
  *(undefined4 *)(puVar5 + 2) = 0;
  *(undefined1 *)((long)puVar5 + 0x24) = 0;
  puVar10 = puVar5 + 3;
  *puVar10 = (undefined1 *)((long)puVar5 + 0x24);
  *(undefined4 *)(puVar5 + 4) = 0;
  FUN_0121c688(puVar10,param_2);
  uVar6 = param_2[2];
  uVar13 = param_2[3];
  param_2[2] = 0;
  param_2[3] = 0;
  local_78 = (char *)0x0;
  puVar5[5] = uVar6;
  puVar5[6] = uVar13;
  FUN_00b298b0(&local_78);
  if (param_3 != (undefined8 *)0x0) {
    *param_3 = puVar10;
  }
  puVar10 = puVar8 + 1;
  if (cVar11 < '\0') {
    puVar10 = puVar8;
  }
  puVar1 = param_1;
  if (puVar8 != (undefined8 *)0x0) {
    puVar1 = puVar10;
  }
  *puVar1 = puVar5;
                    /* try { // try from 00b2a634 to 00b2a643 has its CatchHandler @ 00b2a704 */
  FUN_00b2a760(param_1,local_278,puVar5);
  *(int *)(param_1 + 1) = *(int *)(param_1 + 1) + 1;
  return 1;
}

