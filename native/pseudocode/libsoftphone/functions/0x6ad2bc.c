// rea decompile_all
// name: FUN_006ad2bc
// address: 0x6ad2bc
// body: available
// range: 0x6ad2bc-0x6ad70b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006ad2bc(undefined8 *param_1,char *param_2)

{
  long *plVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined **ppuVar4;
  undefined4 *puVar5;
  undefined8 *puVar6;
  int iVar7;
  long lVar8;
  undefined **local_170;
  undefined **local_168;
  undefined **local_160;
  undefined8 *local_158;
  undefined **local_150;
  long local_148;
  undefined1 auStack_140 [8];
  undefined8 *local_138;
  undefined1 auStack_128 [16];
  undefined **local_118;
  undefined **local_110;
  undefined8 local_108;
  undefined **local_100;
  long local_f8;
  undefined **local_f0 [5];
  ulong local_c8;
  undefined1 auStack_c0 [8];
  undefined8 *local_b8;
  undefined1 auStack_a8 [16];
  undefined4 *local_98;
  undefined4 local_90;
  undefined **local_88;
  long local_80;
  undefined **local_78;
  ulong local_70;
  
  FUN_006522f0(local_f0,&DAT_0142f1b0);
  param_1[7] = &DAT_013a97e0;
  param_1[8] = local_f0[1];
  param_1[10] = local_f0[3];
  if (local_f0[3] != (undefined **)0x0) {
    *(int *)((long)local_f0[3] + 4) = *(int *)((long)local_f0[3] + 4) + 1;
  }
  local_f0[0] = (undefined **)&DAT_013a97e0;
  param_1[9] = &PTR_FUN_013a97c0;
  FUN_0126cb58(local_f0 + 2);
  *param_1 = &PTR_LAB_013b0128;
  puVar6 = param_1 + 7;
  *puVar6 = &PTR_LAB_013b0150;
  param_1[1] = puVar6;
  param_1[2] = &DAT_0142f200;
  param_1[3] = puVar6;
  param_1[5] = puVar6;
  param_1[4] = &DAT_0142f240;
  param_1[6] = &DAT_0142f288;
                    /* try { // try from 006ad390 to 006ad393 has its CatchHandler @ 006ad72c */
  FUN_0065444c(param_1 + 1,*param_2);
  if (*param_2 == '\0') {
    local_f0[0] = &PTR_FUN_013a9c00;
    local_f0[1] = (undefined **)0x0;
                    /* try { // try from 006ad3b0 to 006ad3bb has its CatchHandler @ 006ad720 */
    FUN_0065be04(auStack_c0,*(undefined4 *)(param_2 + 0x10),local_f0);
    FUN_0126cb58(local_f0);
    uVar2 = *(uint *)(param_2 + 0x10);
    if (uVar2 != 0) {
      lVar8 = 0;
      iVar7 = 0;
      do {
        ppuVar4 = *(undefined ***)(*(long *)(param_2 + 8) + lVar8);
        local_78 = (undefined **)&DAT_002bc31a;
        if (ppuVar4 != (undefined **)0x0) {
          local_78 = ppuVar4;
        }
        local_70 = CONCAT44(local_70._4_4_,
                            *(undefined4 *)((undefined8 *)(*(long *)(param_2 + 8) + lVar8) + 1));
                    /* try { // try from 006ad410 to 006ad41b has its CatchHandler @ 006ad7d4 */
        uVar3 = FUN_012cc900(&local_78);
        local_118 = &PTR_FUN_013a97c0;
        local_110 = (undefined **)0x0;
        local_170 = (undefined **)0x0;
        local_168 = (undefined **)((ulong)local_168 & 0xffffffff00000000);
                    /* try { // try from 006ad428 to 006ad437 has its CatchHandler @ 006ad7c8 */
        FUN_0126c7c8(&local_118,uVar3,&local_170,3);
        local_f0[2] = (undefined **)&DAT_013a97e0;
        local_118 = &PTR_FUN_013a9c00;
        local_c8 = (ulong)local_110;
        local_f0[3] = (undefined **)&DAT_014a30c8;
        if (local_110 != (undefined **)0x0) {
          *(int *)((long)local_110 + 4) = *(int *)((long)local_110 + 4) + 1;
        }
        local_f0[4] = &PTR_FUN_013a97c0;
        FUN_0126cb58(&local_118);
        local_f0[0] = &PTR_LAB_013a9b88;
        local_f0[1] = &PTR_LAB_013a9bb8;
        local_f0[2] = &PTR_LAB_013a9be0;
                    /* try { // try from 006ad488 to 006ad497 has its CatchHandler @ 006ad7b8 */
        FUN_0065bf18(auStack_c0,iVar7,local_f0);
        local_f0[2] = (undefined **)&DAT_013a97e0;
        FUN_0126cb58(local_f0 + 4);
        iVar7 = iVar7 + 1;
        lVar8 = lVar8 + 0x10;
      } while ((ulong)uVar2 * 0x10 != lVar8);
    }
                    /* try { // try from 006ad4b4 to 006ad4bf has its CatchHandler @ 006ad718 */
    FUN_0067e5ec(param_1 + 3,auStack_c0);
                    /* try { // try from 006ad4c0 to 006ad4cb has its CatchHandler @ 006ad710 */
    FUN_012db8b0(local_f0);
    plVar1 = (long *)((long)local_f0 + (long)local_f0[0][-4]);
    local_108 = *(undefined8 *)((long)plVar1 + *(long *)(*plVar1 + -0x18) + 8);
    local_f8 = *(long *)((long)plVar1 + *(long *)(*plVar1 + -0x18) + 0x18);
    if (local_f8 != 0) {
      *(int *)(local_f8 + 4) = *(int *)(local_f8 + 4) + 1;
    }
    local_100 = &PTR_FUN_013a97c0;
    local_f0[2] = (undefined **)&DAT_013a97e0;
    local_118 = &PTR_LAB_013b0178;
    local_110 = &PTR_LAB_013b01a0;
    FUN_0126cb58(local_f0 + 4);
    uVar2 = *(uint *)(param_2 + 0x20);
    if (uVar2 != 0) {
      lVar8 = 0;
      do {
        ppuVar4 = *(undefined ***)(*(long *)(param_2 + 0x18) + lVar8);
        local_88 = (undefined **)&DAT_002bc31a;
        if (ppuVar4 != (undefined **)0x0) {
          local_88 = ppuVar4;
        }
        local_80 = CONCAT44(local_80._4_4_,
                            *(undefined4 *)((undefined8 *)(*(long *)(param_2 + 0x18) + lVar8) + 1));
                    /* try { // try from 006ad56c to 006ad577 has its CatchHandler @ 006ad77c */
        uVar3 = FUN_012cc900(&local_88);
        local_78 = &PTR_FUN_013a97c0;
        local_70 = 0;
        local_170 = (undefined **)0x0;
        local_168 = (undefined **)((ulong)local_168 & 0xffffffff00000000);
                    /* try { // try from 006ad584 to 006ad593 has its CatchHandler @ 006ad76c */
        FUN_0126c7c8(&local_78,uVar3,&local_170,3);
        local_f0[2] = (undefined **)&DAT_013a97e0;
        local_78 = &PTR_FUN_013a9c00;
        local_c8 = local_70;
        local_f0[3] = (undefined **)&DAT_014a30c8;
        if (local_70 != 0) {
          *(int *)(local_70 + 4) = *(int *)(local_70 + 4) + 1;
        }
        local_f0[4] = &PTR_FUN_013a97c0;
        FUN_0126cb58(&local_78);
        local_f0[0] = &PTR_LAB_013a9b88;
        local_f0[1] = &PTR_LAB_013a9bb8;
        local_f0[2] = &PTR_LAB_013a9be0;
        puVar5 = *(undefined4 **)(*(long *)(param_2 + 0x18) + lVar8 + 0x10);
        local_90 = *(undefined4 *)(*(long *)(param_2 + 0x18) + lVar8 + 0x18);
        local_98 = &DAT_002bc31a;
        if (puVar5 != (undefined4 *)0x0) {
          local_98 = puVar5;
        }
                    /* try { // try from 006ad604 to 006ad60f has its CatchHandler @ 006ad758 */
        uVar3 = FUN_012cc900(&local_98);
        local_88 = &PTR_FUN_013a97c0;
        local_80 = 0;
        local_78 = (undefined **)0x0;
        local_70 = local_70 & 0xffffffff00000000;
                    /* try { // try from 006ad61c to 006ad62b has its CatchHandler @ 006ad748 */
        FUN_0126c7c8(&local_88,uVar3,&local_78,3);
        local_160 = (undefined **)&DAT_013a97e0;
        local_88 = &PTR_FUN_013a9c00;
        local_148 = local_80;
        local_158 = &DAT_014a30c8;
        if (local_80 != 0) {
          *(int *)(local_80 + 4) = *(int *)(local_80 + 4) + 1;
        }
        local_150 = &PTR_FUN_013a97c0;
        FUN_0126cb58(&local_88);
        local_170 = &PTR_LAB_013a9b88;
        local_168 = &PTR_LAB_013a9bb8;
        local_160 = &PTR_LAB_013a9be0;
                    /* try { // try from 006ad67c to 006ad68f has its CatchHandler @ 006ad738 */
        FUN_012df104(auStack_140,&local_118,local_f0,&local_170);
        local_138 = &DAT_013a97e0;
        FUN_0126cb58(auStack_128);
        local_160 = (undefined **)&DAT_013a97e0;
        FUN_0126cb58(&local_150);
        local_f0[2] = (undefined **)&DAT_013a97e0;
        FUN_0126cb58(local_f0 + 4);
        lVar8 = lVar8 + 0x20;
      } while ((ulong)uVar2 * 0x20 != lVar8);
    }
                    /* try { // try from 006ad6c0 to 006ad6cf has its CatchHandler @ 006ad70c */
    FUN_006ad8b4(param_1 + 5,&local_118);
    local_110 = (undefined **)&DAT_013a97e0;
    FUN_0126cb58(&local_100);
    local_b8 = &DAT_013a97e0;
    FUN_0126cb58(auStack_a8);
  }
  return;
}

