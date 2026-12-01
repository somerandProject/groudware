// rea decompile_all
// name: FUN_00beb9ac
// address: 0xbeb9ac
// body: available
// range: 0xbeb9ac-0xbebe97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00beb9ac(long param_1)

{
  short *psVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  long *plVar7;
  long lVar8;
  int *piVar9;
  long lVar10;
  long lVar11;
  int *piVar12;
  undefined **local_190;
  long lStack_188;
  undefined1 *local_180;
  undefined8 uStack_178;
  undefined4 local_170;
  undefined3 uStack_16c;
  long *local_168;
  undefined **local_160;
  long lStack_158;
  undefined1 *local_150;
  undefined8 uStack_148;
  undefined4 local_140;
  undefined3 uStack_13c;
  undefined ***local_138;
  undefined1 auStack_130 [16];
  undefined1 auStack_120 [16];
  undefined1 auStack_110 [16];
  undefined1 auStack_100 [16];
  undefined1 auStack_f0 [16];
  undefined1 auStack_e0 [16];
  undefined1 auStack_d0 [28];
  char local_b4;
  long local_b0;
  undefined4 local_a8;
  char *local_a0;
  undefined4 local_98;
  long local_90;
  undefined8 local_88;
  undefined **local_80;
  long local_78;
  undefined1 *local_70;
  undefined8 uStack_68;
  undefined4 uStack_60;
  undefined3 uStack_5c;
  undefined ***local_58;
  
  local_a0 = "AcrobitsContactSync::doSyncBlocks\n";
  local_98 = 0x22;
  FUN_00c30fe4(&local_a0);
  if (*(int *)(param_1 + 0x108) == 0) {
    if (*(int *)(param_1 + 0x118) == 0) {
      uVar4 = 0;
      goto LAB_00bebe78;
    }
    local_90 = 0;
    local_88 = (ulong)local_88._4_4_ << 0x20;
                    /* try { // try from 00bebcbc to 00bebcc7 has its CatchHandler @ 00bebee0 */
    FUN_00bea970(param_1,&local_90);
                    /* try { // try from 00bebcd8 to 00bebcdf has its CatchHandler @ 00bebedc */
    FUN_009b4ed0(auStack_130,*(long *)(param_1 + 0x110) + (long)*(int *)(param_1 + 0x118) * 8 + -8);
                    /* try { // try from 00bebce0 to 00bebcef has its CatchHandler @ 00bebecc */
    uVar5 = FUN_0091b1b0(&local_90,&PTR_s_blockId_013cef18);
    FUN_0121cd54(uVar5,auStack_130,0,0x7fffffff);
    FUN_0121c4d4(auStack_130);
    *(int *)(param_1 + 0x118) = *(int *)(param_1 + 0x118) + -1;
                    /* try { // try from 00bebd18 to 00bebd1f has its CatchHandler @ 00bebec8 */
    FUN_00be83ec(auStack_130,param_1 + 0x70);
    if (local_b4 == '\0') {
      uVar4 = 0;
    }
    else {
                    /* try { // try from 00bebd28 to 00bebd33 has its CatchHandler @ 00bebeb8 */
      FUN_00bea878(param_1,auStack_130);
      local_190 = &PTR_LAB_013dd710;
      local_80 = &PTR_LAB_013dd710;
      local_58 = &local_80;
      local_170 = 0;
      uStack_16c = 0;
      local_180 = &LAB_00bebf68;
      uStack_178 = 0;
      uStack_5c = 0;
      uStack_60 = 0;
      local_70 = &LAB_00bebf68;
      uStack_68 = 0;
                    /* try { // try from 00bebd80 to 00bebd93 has its CatchHandler @ 00bebea0 */
      lStack_188 = param_1;
      local_168 = (long *)&local_190;
      local_78 = param_1;
      uVar4 = (**(code **)(**(long **)(param_1 + 0xe0) + 0x18))
                        (*(long **)(param_1 + 0xe0),&local_80,&local_90,0,0);
      if (local_58 != (undefined ***)0x0) {
                    /* try { // try from 00bebda8 to 00bebdaf has its CatchHandler @ 00bebe9c */
        (*(code *)(*local_58)[3])(local_58,&local_80);
      }
      if (local_168 != (long *)0x0) {
                    /* try { // try from 00bebdc0 to 00bebdc7 has its CatchHandler @ 00bebe98 */
        (**(code **)(*local_168 + 0x18))(local_168,&local_190);
        local_168 = (long *)0x0;
      }
    }
    FUN_0121c4d4(auStack_d0);
    FUN_0121c4d4(auStack_e0);
    FUN_0121c4d4(auStack_f0);
    FUN_0121c4d4(auStack_100);
    FUN_0121c4d4(auStack_110);
    FUN_0121c4d4(auStack_120);
    FUN_0121c4d4(auStack_130);
    plVar7 = &local_90;
  }
  else {
    lVar10 = *(long *)(param_1 + 0x100);
    iVar2 = *(int *)(param_1 + 0x108) + -1;
    lVar11 = (long)iVar2;
    piVar9 = (int *)(lVar10 + (long)iVar2 * 0x18);
    if (*piVar9 != 3) {
      if (*piVar9 - 1U < 3) {
        FUN_01096c14(piVar9);
      }
      lVar8 = lVar10 + lVar11 * 0x18;
      *piVar9 = 3;
      *(undefined8 *)(lVar8 + 8) = 0;
      *(undefined8 *)(lVar8 + 0x10) = 0;
    }
    local_b0 = 0;
    local_a8 = 0;
                    /* try { // try from 00beba44 to 00bebacb has its CatchHandler @ 00bebf54 */
    FUN_00bea970(param_1,&local_b0);
    plVar7 = (long *)(lVar10 + lVar11 * 0x18 + 8);
    iVar2 = FUN_0070c664(plVar7,&PTR_s_blockId_013cef18);
    piVar12 = (int *)(lVar10 + lVar11 * 0x18 + 0x10);
    piVar9 = &DAT_0148bbe8;
    if (iVar2 != *piVar12) {
      piVar9 = (int *)(*plVar7 + (long)iVar2 * 0x28 + 0x10);
    }
    iVar2 = *piVar9;
    uVar5 = FUN_0091b1b0(&local_b0,&PTR_s_blockId_013cef18);
    piVar9 = piVar9 + 2;
    if (iVar2 != 1) {
      piVar9 = (int *)&DAT_0148bc10;
    }
    FUN_0121cbc8(uVar5,piVar9,0,0x7fffffff);
                    /* try { // try from 00bebacc to 00bebadb has its CatchHandler @ 00bebf40 */
    iVar3 = FUN_0070c664(plVar7,&PTR_s_contacts_013cef98);
    iVar2 = *piVar12;
    local_90 = (long)&local_88 + 4;
    lVar10 = *plVar7;
    local_88 = 0;
                    /* try { // try from 00bebaf4 to 00bebb43 has its CatchHandler @ 00bebf44 */
    puVar6 = (undefined8 *)FUN_0121d138(&local_90,0x20,3);
    piVar9 = &DAT_0148bbe8;
    if (iVar3 != iVar2) {
      piVar9 = (int *)(lVar10 + (long)iVar3 * 0x28 + 0x10);
    }
    local_80 = (undefined **)&DAT_002bc31a;
    if ((undefined **)*puVar6 != (undefined **)0x0) {
      local_80 = (undefined **)*puVar6;
    }
    local_78._0_4_ = *(undefined4 *)(puVar6 + 1);
    FUN_01098d30(auStack_130,piVar9,&local_80);
    FUN_0121c4d4(&local_90);
    local_78 = CONCAT44(local_78._4_4_,0x11);
    local_80 = (undefined **)0x273545;
                    /* try { // try from 00bebb60 to 00bebb6b has its CatchHandler @ 00bebf28 */
    uVar5 = FUN_0091b1b0(&local_b0,&local_80);
    FUN_0121cd54(uVar5,auStack_130,0,0x7fffffff);
    FUN_0121c4d4(auStack_120);
    FUN_0121c4d4(auStack_130);
    lVar10 = (long)*(int *)(param_1 + 0x108) + -1;
    *(int *)(param_1 + 0x108) = (int)lVar10;
                    /* try { // try from 00bebba8 to 00bebbab has its CatchHandler @ 00bebf24 */
    FUN_01096c14(*(long *)(param_1 + 0x100) + lVar10 * 0x18);
                    /* try { // try from 00bebbac to 00bebbbb has its CatchHandler @ 00bebf20 */
    puVar6 = (undefined8 *)FUN_0091b1b0(&local_b0,&PTR_s_blockId_013cef18);
    if (*(int *)(puVar6 + 1) == 3) {
      psVar1 = (short *)&DAT_002bc31a;
      if ((short *)*puVar6 != (short *)0x0) {
        psVar1 = (short *)*puVar6;
      }
      if (*psVar1 != 0x3a30 || (char)psVar1[1] != '0') goto LAB_00bebbf0;
                    /* try { // try from 00bebe24 to 00bebe2b has its CatchHandler @ 00bebf1c */
      FUN_00be821c(auStack_130,param_1 + 0x70);
    }
    else {
LAB_00bebbf0:
                    /* try { // try from 00bebbf4 to 00bebbfb has its CatchHandler @ 00bebf1c */
      FUN_00be8048(auStack_130,param_1 + 0x70);
    }
    if (local_b4 == '\0') {
      uVar4 = 0;
    }
    else {
                    /* try { // try from 00bebc04 to 00bebc0f has its CatchHandler @ 00bebf0c */
      FUN_00bea878(param_1,auStack_130);
      local_138 = &local_160;
      local_160 = &PTR_LAB_013dd710;
      local_80 = &PTR_LAB_013dd710;
      local_58 = &local_80;
      local_140 = 0;
      uStack_13c = 0;
      local_150 = &LAB_00bebf68;
      uStack_148 = 0;
      uStack_5c = 0;
      uStack_60 = 0;
      local_70 = &LAB_00bebf68;
      uStack_68 = 0;
                    /* try { // try from 00bebc5c to 00bebc6f has its CatchHandler @ 00bebef4 */
      lStack_158 = param_1;
      local_78 = param_1;
      uVar4 = (**(code **)(**(long **)(param_1 + 0xe0) + 0x18))
                        (*(long **)(param_1 + 0xe0),&local_80,&local_b0,0,0);
      if (local_58 != (undefined ***)0x0) {
                    /* try { // try from 00bebc84 to 00bebc8b has its CatchHandler @ 00bebef0 */
        (*(code *)(*local_58)[3])(local_58,&local_80);
      }
      if (local_138 != (undefined ***)0x0) {
                    /* try { // try from 00bebc9c to 00bebca3 has its CatchHandler @ 00bebeec */
        (*(code *)(*local_138)[3])(local_138,&local_160);
        local_138 = (undefined ***)0x0;
      }
    }
    FUN_0121c4d4(auStack_d0);
    FUN_0121c4d4(auStack_e0);
    FUN_0121c4d4(auStack_f0);
    FUN_0121c4d4(auStack_100);
    FUN_0121c4d4(auStack_110);
    FUN_0121c4d4(auStack_120);
    FUN_0121c4d4(auStack_130);
    plVar7 = &local_b0;
  }
  FUN_007f4930(plVar7);
LAB_00bebe78:
  return uVar4 & 1;
}

