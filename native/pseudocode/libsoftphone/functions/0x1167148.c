// rea decompile_all
// name: FUN_01167148
// address: 0x1167148
// body: available
// range: 0x1167148-0x116749f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_01167148(long param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  uint uVar2;
  byte bVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  uint uVar6;
  ulong uVar7;
  long local_208;
  undefined4 local_200;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  char local_120;
  char local_11f;
  char local_11e;
  char local_11d;
  char local_11c;
  char local_11b;
  char local_11a;
  char local_119;
  char local_118;
  char local_117;
  char local_116;
  char local_115;
  char local_114;
  char local_113;
  char local_112;
  char local_111;
  byte local_110;
  char local_10f;
  char local_10e;
  char local_10d;
  undefined8 local_108;
  undefined8 local_100;
  undefined4 local_f8;
  undefined1 *local_f0;
  undefined4 local_e8;
  undefined8 *local_e0;
  undefined4 local_d8;
  undefined8 *local_d0;
  undefined4 local_c8;
  undefined1 auStack_68 [24];
  
  uVar2 = *(uint *)(param_1 + 0x20);
  local_108 = 0;
  local_100 = 0;
  local_f8 = 0;
  if (uVar2 != 0) {
    uVar7 = 0;
    local_208 = *(long *)(param_1 + 0x18);
    do {
      bVar3 = *(byte *)(local_208 + (uVar7 | 2));
      uVar6 = (uint)uVar7;
      if (CONCAT11(*(undefined1 *)(local_208 + uVar7),*(undefined1 *)(local_208 + (uVar7 | 1))) == 8
         ) {
        if (uVar2 == uVar6) {
          return 2;
        }
        if (((ulong)bVar3 << 0x28 | (ulong)*(byte *)(local_208 + (uVar7 | 3)) << 0x20) !=
            0x1400000000) {
          return 2;
        }
        local_d0 = &local_108;
        local_208 = local_208 + (int)(uVar6 + 4);
        local_c8 = 0x14;
        local_200 = 0x14;
        FUN_0070e68c(&local_d0,&local_208);
        uVar4 = *(undefined4 *)(param_3 + 1);
        puVar1 = (undefined8 *)&DAT_002bc31a;
        if ((undefined8 *)*param_3 != (undefined8 *)0x0) {
          puVar1 = (undefined8 *)*param_3;
        }
        FUN_0108be20(&local_208);
        uStack_128 = 0;
        local_130 = 0;
        uStack_138 = 0;
        local_140 = 0;
        uStack_148 = 0;
        local_150 = 0;
        uStack_158 = 0;
        local_160 = 0;
        uStack_168 = 0;
        local_170 = 0;
        uStack_178 = 0;
        local_180 = 0;
        uStack_198 = 0;
        local_1a0 = 0;
        uStack_188 = 0;
        uStack_190 = 0;
        local_d0 = puVar1;
        local_c8 = uVar4;
        FUN_00afb5ec(&local_208,&local_d0);
        local_d0 = (undefined8 *)*param_2;
        local_c8 = *(undefined4 *)(param_2 + 1);
        FUN_0108bf14(&local_208,&local_d0);
        FUN_0108d0a8(auStack_68,&local_208);
        uVar5 = FUN_0108be44(&local_208);
        local_c8 = 0x40;
        local_d0 = &local_1a0;
        FUN_0108bf14(uVar5,&local_d0);
        FUN_0108be20(&local_d0);
        local_e0 = &local_160;
        local_d8 = 0x40;
        uVar5 = FUN_0108bf14(&local_d0,&local_e0);
        local_e8 = 0x14;
        local_f0 = auStack_68;
        FUN_0108bf14(uVar5,&local_f0);
        FUN_0108d0a8(&local_120);
        FUN_0108be68(&local_d0);
        uStack_198 = 0;
        local_1a0 = 0;
        uStack_188 = 0;
        uStack_190 = 0;
        uStack_178 = 0;
        local_180 = 0;
        uStack_168 = 0;
        local_170 = 0;
        uStack_158 = 0;
        local_160 = 0;
        uStack_148 = 0;
        local_150 = 0;
        uStack_138 = 0;
        local_140 = 0;
        uStack_128 = 0;
        local_130 = 0;
        FUN_0108be68(&local_208);
        if ((((((((char)local_108 != local_120) || (local_108._1_1_ != local_11f)) ||
               (local_108._2_1_ != local_11e)) ||
              ((local_108._3_1_ != local_11d || (local_108._4_1_ != local_11c)))) ||
             ((local_108._5_1_ != local_11b ||
              ((local_108._6_1_ != local_11a || (local_108._7_1_ != local_119)))))) ||
            ((char)local_100 != local_118)) ||
           (((((local_100._1_1_ != local_117 || (local_100._2_1_ != local_116)) ||
              (local_100._3_1_ != local_115)) ||
             (((local_100._4_1_ != local_114 || (local_100._5_1_ != local_113)) ||
              ((local_100._6_1_ != local_112 ||
               ((local_100._7_1_ != local_111 || ((local_f8 & 0xff) != (uint)local_110)))))))) ||
            (local_f8._1_1_ != local_10f)))) {
          return 3;
        }
        if (local_f8._2_1_ != local_10e) {
          return 3;
        }
        uVar4 = 0;
        if (local_f8._3_1_ != local_10d) {
          uVar4 = 3;
        }
        return uVar4;
      }
      uVar6 = uVar6 + (CONCAT11(bVar3,*(undefined1 *)(local_208 + (uVar7 | 3))) + 3 & 0x1fffc) + 4;
      uVar7 = (ulong)uVar6;
    } while (uVar6 != uVar2);
  }
  return 2;
}

