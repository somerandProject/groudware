// rea decompile_all
// name: cz::acrobits::softphone::content::SoftphoneGuiContext::encryptConfigurations
// address: 0x8759fc
// body: available
// range: 0x8759fc-0x875eef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* cz::acrobits::softphone::content::SoftphoneGuiContext::encryptConfigurations(ali::string const&,
   ali::filesystem2::path, java::lang::Array<cz::acrobits::libsoftphone::data::BackupItem>,
   cz::acrobits::libsoftphone::callback::ConfigCallback const&) */

void __thiscall
cz::acrobits::softphone::content::SoftphoneGuiContext::encryptConfigurations
          (undefined8 param_1_00,undefined8 param_1,undefined8 param_3,long *param_4,long *param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  long *plVar5;
  uint uVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  uint uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  int iVar13;
  undefined **local_200;
  long local_1f8;
  undefined1 *local_1f0;
  undefined8 uStack_1e8;
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined7 uStack_1c8;
  undefined1 local_1c1;
  undefined7 uStack_1c0;
  long *local_1b8;
  undefined **local_1a8;
  undefined **local_1a0;
  undefined8 local_198;
  undefined **local_190;
  long local_188;
  undefined1 *local_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined7 uStack_158;
  undefined1 local_151;
  undefined7 uStack_150;
  long *local_148;
  undefined **local_140;
  undefined **local_138;
  undefined7 uStack_130;
  undefined1 local_129;
  undefined7 uStack_128;
  undefined1 local_121;
  undefined **local_120;
  undefined8 *local_118;
  undefined **local_110;
  long local_108;
  void *local_100;
  undefined8 local_f8;
  undefined **local_f0;
  undefined **local_e8;
  undefined8 local_e0;
  undefined **local_d8;
  long local_d0;
  undefined1 *local_c8;
  undefined8 uStack_c0;
  undefined **local_b8;
  undefined **local_b0;
  undefined8 local_a8;
  undefined **local_a0;
  long local_98;
  undefined1 *local_90;
  undefined8 uStack_88;
  undefined1 auStack_80 [8];
  long local_78;
  
  lVar8 = *param_5;
  lVar9 = *(long *)(lVar8 + -0x18);
  uVar11 = *(undefined8 *)((long)param_5 + lVar9 + 8);
  lVar9 = *(long *)((long)param_5 + lVar9 + 0x18);
  if (lVar9 != 0) {
    *(int *)(lVar9 + 4) = *(int *)(lVar9 + 4) + 1;
  }
  local_90 = &LAB_0066f3c4;
  uStack_88 = 0;
  local_b8 = &PTR_LAB_013ab880;
  local_b0 = &PTR_LAB_013ab8a8;
  local_a0 = &PTR_FUN_013a97c0;
  lVar8 = *(long *)(lVar8 + -0x18);
  uVar12 = *(undefined8 *)((long)param_5 + lVar8 + 8);
  lVar8 = *(long *)((long)param_5 + lVar8 + 0x18);
  if (lVar8 != 0) {
    *(int *)(lVar8 + 4) = *(int *)(lVar8 + 4) + 1;
  }
  local_f0 = &PTR_LAB_013ab880;
  local_e8 = &PTR_LAB_013ab8a8;
  local_d8 = &PTR_FUN_013a97c0;
  local_100 = (void *)0x0;
  local_f8 = 0;
  local_c8 = &LAB_0066f510;
  uStack_c0 = 0;
  local_e0 = uVar12;
  local_d0 = lVar8;
  local_a8 = uVar11;
  local_98 = lVar9;
                    /* try { // try from 00875ad0 to 00875ad7 has its CatchHandler @ 00875f84 */
  lVar4 = FUN_012e19c8(1);
  plVar5 = *(long **)(lVar4 + 8);
  local_138 = *(undefined ***)((long)param_4 + *(long *)(*param_4 + -0x18) + 0x18);
  if (local_138 == (undefined **)0x0) {
    uVar7 = 0;
  }
  else {
    uVar7 = *(undefined8 *)((long)local_138 + 8);
    *(int *)((long)local_138 + 4) = *(int *)((long)local_138 + 4) + 1;
  }
  local_140 = &PTR_FUN_013aa8a8;
                    /* try { // try from 00875b2c to 00875b2f has its CatchHandler @ 00875f74 */
  iVar2 = (**(code **)(*plVar5 + 0x558))(plVar5,uVar7);
  FUN_0126cb58(&local_140);
  if (iVar2 != 0) {
    iVar13 = 0;
    do {
                    /* try { // try from 00875bb8 to 00875bc7 has its CatchHandler @ 00875f8c */
      FUN_0087bd78(auStack_80,param_4,iVar13);
      local_108 = local_78;
      local_118 = &DAT_01427ec8;
      if (local_78 != 0) {
        *(int *)(local_78 + 4) = *(int *)(local_78 + 4) + 1;
      }
      local_138 = (undefined **)0x0;
      uStack_130 = 0;
      local_129 = 0;
      uStack_128 = 0;
      local_121 = 1;
      local_140 = &PTR_FUN_013ad528;
      local_110 = &PTR_FUN_013a97c0;
      local_120 = &PTR_LAB_013ad550;
      FUN_0126cb58(auStack_80);
                    /* try { // try from 00875c14 to 00875ca3 has its CatchHandler @ 00875f94 */
      iVar3 = FUN_00683960(&local_140);
      if ((int)(uint)local_f8 < 1) {
        uVar6 = 0;
        if ((uint)local_f8 != 0) goto LAB_00875c78;
LAB_00875c88:
        if ((int)(uint)local_f8 < (int)local_f8._4_4_) {
                    /* try { // try from 00875b84 to 00875b93 has its CatchHandler @ 00875f94 */
          FUN_0087be9c(&local_100,uVar6,0,iVar3,1);
        }
        else {
          FUN_0087c1ec(&local_100,uVar6,0,iVar3,1);
        }
      }
      else {
        uVar6 = 0;
        uVar10 = (uint)local_f8;
        do {
          uVar1 = uVar10 >> 1;
          if (*(int *)((long)local_100 + (long)(int)(uVar1 + uVar6) * 4) < iVar3) {
            uVar6 = uVar1 + uVar6 + 1;
            uVar1 = uVar10 + ~uVar1;
          }
          uVar10 = uVar1;
        } while (0 < (int)uVar1);
        if (uVar6 == (uint)local_f8) goto LAB_00875c88;
LAB_00875c78:
        if (*(int *)((long)local_100 + (long)(int)uVar6 * 4) != iVar3) goto LAB_00875c88;
      }
      FUN_012c2f94(&local_140,&PTR_PTR_013ad568);
      local_120 = (undefined **)&DAT_013a97e0;
      FUN_0126cb58(&local_110);
      iVar13 = iVar13 + 1;
    } while (iVar13 != iVar2);
  }
  plVar5 = *(long **)(DAT_014693a0 + 0x718);
  if (lVar9 != 0) {
    *(int *)(lVar9 + 4) = *(int *)(lVar9 + 4) + 1;
  }
  local_1a8 = &PTR_LAB_013ab880;
  local_1a0 = &PTR_LAB_013ab8a8;
  local_190 = &PTR_FUN_013a97c0;
  uStack_168 = 0;
  local_170 = 0;
  uStack_158 = 0;
  uStack_160 = 0;
  local_151 = 0;
  uStack_150 = 0;
  local_148 = (long *)0x0;
  local_180 = &LAB_0066f3c4;
  uStack_178 = 0;
  uStack_130 = (undefined7)uVar11;
  local_129 = (undefined1)((ulong)uVar11 >> 0x38);
  if (lVar9 != 0) {
    *(int *)(lVar9 + 4) = *(int *)(lVar9 + 4) + 1;
  }
  local_140 = &PTR_LAB_013ab880;
  local_138 = &PTR_LAB_013ab8a8;
  uStack_128 = 0x13a97c0;
  local_121 = 0;
  local_118 = (undefined8 *)&LAB_0066f3c4;
  local_110 = (undefined **)0x0;
                    /* try { // try from 00875d48 to 00875d57 has its CatchHandler @ 00875f3c */
  local_198 = uVar11;
  local_188 = lVar9;
  local_120 = (undefined **)lVar9;
  FUN_0087c624(&local_170,&local_140);
  local_138 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&uStack_128);
  if (lVar8 != 0) {
    *(int *)(lVar8 + 4) = *(int *)(lVar8 + 4) + 1;
  }
  local_200 = &PTR_FUN_013a97c0;
  uStack_1d8 = 0;
  local_1e0 = 0;
  uStack_1c8 = 0;
  uStack_1d0 = 0;
  local_1c1 = 0;
  uStack_1c0 = 0;
  local_1b8 = (long *)0x0;
  local_1f0 = &LAB_0066f510;
  uStack_1e8 = 0;
  uStack_130 = (undefined7)uVar12;
  local_129 = (undefined1)((ulong)uVar12 >> 0x38);
  if (lVar8 != 0) {
    *(int *)(lVar8 + 4) = *(int *)(lVar8 + 4) + 1;
  }
  local_140 = &PTR_LAB_013ab880;
  local_138 = &PTR_LAB_013ab8a8;
  uStack_128 = 0x13a97c0;
  local_121 = 0;
  local_118 = (undefined8 *)&LAB_0066f510;
  local_110 = (undefined **)0x0;
                    /* try { // try from 00875de8 to 00875df7 has its CatchHandler @ 00875f08 */
  local_1f8 = lVar8;
  local_120 = (undefined **)lVar8;
  FUN_0087c624(&local_1e0,&local_140);
  local_138 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&uStack_128);
                    /* try { // try from 00875e10 to 00875e27 has its CatchHandler @ 00875ef8 */
  (**(code **)(*plVar5 + 0x18))(plVar5,param_1,param_3,&local_100,&local_170,&local_1e0);
  if (local_1b8 != (long *)0x0) {
                    /* try { // try from 00875e38 to 00875e3f has its CatchHandler @ 00875ef4 */
    (**(code **)(*local_1b8 + 0x18))(local_1b8,&local_1e0);
    local_1b8 = (long *)0x0;
  }
  FUN_0126cb58(&local_200);
  if (local_148 != (long *)0x0) {
                    /* try { // try from 00875e68 to 00875e6f has its CatchHandler @ 00875ef0 */
    (**(code **)(*local_148 + 0x18))(local_148,&local_170);
    local_148 = (long *)0x0;
  }
  local_1a0 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_190);
  uVar6 = local_f8._4_4_;
  lVar8 = (long)(int)local_f8._4_4_;
  local_f8 = (ulong)local_f8._4_4_ << 0x20;
  if (uVar6 != 0) {
    memset(local_100,0,lVar8 << 2);
  }
  if (local_100 != (void *)0x0) {
    operator_delete__(local_100);
  }
  local_e8 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_d8);
  local_b0 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_a0);
  return;
}

