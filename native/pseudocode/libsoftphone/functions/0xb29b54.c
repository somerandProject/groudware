// rea decompile_all
// name: FUN_00b29b54
// address: 0xb29b54
// body: available
// range: 0xb29b54-0xb29dcf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xb29da0 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xb29dcc to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b29b54(long *param_1)

{
  int iVar1;
  long lVar2;
  long *plVar3;
  void *pvVar4;
  long *plVar5;
  int local_250;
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
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 local_5c;
  undefined4 uStack_58;
  char *local_50;
  undefined4 local_48;
  
  local_5c = 0;
  uStack_58 = 0;
  uStack_64 = 0;
  uStack_60 = 0;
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
  uStack_154 = 0;
  uStack_150 = 0;
  local_15c = 0;
  uStack_158 = 0;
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
  uStack_124 = 0;
  uStack_120 = 0;
  local_12c = 0;
  uStack_128 = 0;
  uStack_134 = 0;
  uStack_130 = 0;
  local_13c = 0;
  uStack_138 = 0;
  uStack_144 = 0;
  uStack_140 = 0;
  local_14c = 0;
  uStack_148 = 0;
  uStack_1d4 = 0;
  uStack_1d0 = 0;
  local_1dc = 0;
  uStack_1d8 = 0;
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
  uStack_240 = 0;
  uStack_248 = 0;
  uStack_244 = 0;
  plVar3 = (long *)*param_1;
  local_250 = 1;
  do {
    if (plVar3 == (long *)0x0) {
      return;
    }
    while (*plVar3 == 0) {
      if (plVar3[1] == 0) {
        local_250 = local_250 + -1;
        plVar5 = *(long **)(&uStack_248 + (long)local_250 * 2);
        if (plVar5 != (long *)0x0) {
          plVar5[plVar3 != (long *)*plVar5] = 0;
        }
        *(int *)(param_1 + 1) = (int)param_1[1] + -1;
        if (*(int *)(plVar3[5] + -4) != 0) {
          pvVar4 = (void *)(plVar3[5] + -8);
          iVar1 = FUN_013a0a00(0xffffffff,pvVar4);
          if (iVar1 == 1) {
            operator_delete__(pvVar4);
          }
        }
        operator_delete(plVar3);
        plVar3 = plVar5;
      }
      else {
        if (local_250 == 0x3e) {
          local_48 = 0x1c;
          local_50 = "Requested capacity too large";
                    /* WARNING: Subroutine does not return */
          FUN_0107f68c(&local_50,"/builds/master/acrobits/ali/src/ali_array.h",0xa820000002b);
        }
        *(long **)(&uStack_248 + (long)local_250 * 2) = plVar3;
        local_250 = local_250 + 1;
        plVar3 = (long *)plVar3[1];
      }
      if (plVar3 == (long *)0x0) {
        return;
      }
    }
    lVar2 = (long)local_250;
    if (local_250 == 0x3e) {
      local_48 = 0x1c;
      local_50 = "Requested capacity too large";
                    /* try { // try from 00b29d8c to 00b29dcf has its CatchHandler @ 00b29dd0 */
                    /* WARNING: Subroutine does not return */
      FUN_0107f68c(&local_50,"/builds/master/acrobits/ali/src/ali_array.h",0xa820000002b);
    }
    local_250 = local_250 + 1;
    *(long **)(&uStack_248 + lVar2 * 2) = plVar3;
    plVar3 = (long *)*plVar3;
  } while( true );
}

