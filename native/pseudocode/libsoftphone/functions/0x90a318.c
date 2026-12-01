// rea decompile_all
// name: FUN_0090a318
// address: 0x90a318
// body: available
// range: 0x90a318-0x90a743 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0090a318(long param_1,ulong *param_2,ulong *param_3)

{
  uint uVar1;
  char *pcVar2;
  char *pcVar3;
  long *plVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  long lVar8;
  undefined8 uVar9;
  ulong uVar10;
  undefined4 *puVar11;
  ulong uVar12;
  uint uVar13;
  uint uVar14;
  long *plVar15;
  long *plVar16;
  undefined4 *local_100;
  undefined4 local_f8;
  undefined1 auStack_d0 [16];
  undefined *local_c0;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined *local_b0;
  undefined8 uStack_a8;
  char *local_a0;
  undefined4 local_98;
  char *local_90;
  ulong uStack_88;
  undefined *local_80;
  undefined8 uStack_78;
  undefined *local_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  char *local_60;
  undefined8 uStack_58;
  
  uVar7 = *(uint *)(param_1 + 0x70);
  uVar12 = *param_2;
  uVar13 = 0;
  if (0 < (int)uVar7) {
    uVar14 = uVar7;
    do {
      uVar6 = uVar14 >> 1;
      uVar1 = uVar14 + ~uVar6;
      uVar10 = *(ulong *)(*(long *)(*(long *)(param_1 + 0x68) + (long)(int)(uVar6 + uVar13) * 8) + 8
                         );
      pcVar2 = &DAT_002cdcd4;
      if (uVar12 <= uVar10) {
        pcVar2 = "\x01";
      }
      pcVar3 = "";
      if (uVar10 != uVar12) {
        pcVar3 = pcVar2;
      }
      uVar14 = uVar6;
      if (*pcVar3 < '\0') {
        uVar13 = uVar6 + uVar13 + 1;
        uVar14 = uVar1;
      }
    } while (0 < (int)uVar14);
  }
  if (uVar13 == uVar7) {
    plVar15 = (long *)0x0;
  }
  else {
    plVar15 = *(long **)(*(long *)(param_1 + 0x68) + (long)(int)uVar13 * 8);
    pcVar2 = &DAT_002cdcd4;
    if (uVar12 <= (ulong)plVar15[1]) {
      pcVar2 = "\x01";
    }
    pcVar3 = "";
    if (plVar15[1] != uVar12) {
      pcVar3 = pcVar2;
    }
    if (*pcVar3 != '\0') {
      plVar15 = (long *)0x0;
    }
  }
  uVar12 = *param_3;
  if ((int)uVar7 < 1) {
    uVar13 = 0;
    if (uVar7 != 0) goto LAB_0090a450;
  }
  else {
    uVar13 = 0;
    uVar14 = uVar7;
    do {
      uVar6 = uVar14 >> 1;
      uVar1 = uVar14 + ~uVar6;
      uVar10 = *(ulong *)(*(long *)(*(long *)(param_1 + 0x68) + (long)(int)(uVar6 + uVar13) * 8) + 8
                         );
      pcVar2 = &DAT_002cdcd4;
      if (uVar12 <= uVar10) {
        pcVar2 = "\x01";
      }
      pcVar3 = "";
      if (uVar10 != uVar12) {
        pcVar3 = pcVar2;
      }
      uVar14 = uVar6;
      if (*pcVar3 < '\0') {
        uVar13 = uVar6 + uVar13 + 1;
        uVar14 = uVar1;
      }
    } while (0 < (int)uVar14);
    if (uVar13 != uVar7) {
LAB_0090a450:
      uVar7 = 0;
      plVar16 = *(long **)(*(long *)(param_1 + 0x68) + (long)(int)uVar13 * 8);
      pcVar2 = &DAT_002cdcd4;
      if (uVar12 <= (ulong)plVar16[1]) {
        pcVar2 = "\x01";
      }
      pcVar3 = "";
      if (plVar16[1] != uVar12) {
        pcVar3 = pcVar2;
      }
      plVar4 = plVar16;
      if (*pcVar3 != '\0') {
        plVar4 = (long *)0x0;
      }
      if ((plVar15 == (long *)0x0) || (plVar4 == (long *)0x0)) goto LAB_0090a70c;
      FUN_00904150(plVar4,param_2);
      FUN_009041cc(plVar15,param_3);
      puVar11 = *(undefined4 **)(*param_2 + 0x58);
      local_f8 = *(undefined4 *)(*param_2 + 0x60);
      local_100 = &DAT_002bc31a;
      if (puVar11 != (undefined4 *)0x0) {
        local_100 = puVar11;
      }
      FUN_0121c414(auStack_d0,&local_100);
                    /* try { // try from 0090a4d8 to 0090a4df has its CatchHandler @ 0090a790 */
      lVar8 = FUN_00adeca4(*(undefined8 *)(DAT_014693a0 + 0x7e0),auStack_d0);
      if (lVar8 == 0) {
        uVar7 = 0;
      }
      else {
        local_60 = (char *)((long)&uStack_58 + 4);
        uStack_58 = 0;
                    /* try { // try from 0090a4f4 to 0090a51f has its CatchHandler @ 0090a770 */
        uVar9 = FUN_0108f990(0);
        FUN_01092bb8(&local_100,
                     "/builds/master/acrobits/libsoftphone/shared/Call/CallRepository.cpp",
                     0x34300000043,&local_60,0,uVar9);
        FUN_0121c4d4(&local_60);
        puVar11 = local_100;
        if (local_100 != (undefined4 *)0x0) {
          local_60 = (char *)0x0;
          uStack_58 = uStack_58 & 0xffffffff00000000;
          uStack_b8 = 3;
          local_c0 = &DAT_0029b1fb;
          uStack_78 = CONCAT44(uStack_b4,3);
          local_70 = (undefined *)0x0;
          uStack_68 = 0;
          local_80 = &DAT_0029b1fb;
                    /* try { // try from 0090a55c to 0090a5bf has its CatchHandler @ 0090a780 */
          FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
          puVar11 = puVar11 + 0x10;
          uStack_88 = uStack_58;
          local_90 = local_60;
          FUN_0117db64(puVar11,&local_90);
          uStack_a8 = CONCAT44(uStack_64,uStack_68);
          local_98 = 0x11;
          local_a0 = "Attended Transfer";
          local_b0 = local_70;
          FUN_0117d7a0(puVar11,&local_a0,&local_b0);
          FUN_0117dc58(puVar11,&local_c0);
          local_70 = &DAT_0029b1fb;
          uStack_58._0_4_ = 0xf;
          local_60 = "Refer Direction";
          uStack_68 = 3;
                    /* try { // try from 0090a5e8 to 0090a5f7 has its CatchHandler @ 0090a76c */
          uVar9 = FUN_008ad3f0(&local_100,&local_60,&local_70,lVar8 + 0x10d0);
                    /* try { // try from 0090a604 to 0090a60f has its CatchHandler @ 0090a768 */
          (**(code **)(*plVar15 + 0xb0))(&local_80,plVar15);
          local_70 = &DAT_0029b1fb;
          uStack_58._0_4_ = 0xb;
          local_60 = "Source Call";
          uStack_68 = 3;
                    /* try { // try from 0090a630 to 0090a643 has its CatchHandler @ 0090a758 */
          uVar9 = FUN_008ad3f0(uVar9,&local_60,&local_70,&local_80);
                    /* try { // try from 0090a650 to 0090a65b has its CatchHandler @ 0090a754 */
          (**(code **)(*plVar4 + 0xb0))(&local_90,plVar4);
          local_70 = &DAT_0029b1fb;
          uStack_58 = CONCAT44(uStack_58._4_4_,0xb);
          local_60 = "Target Call";
          uStack_68 = 3;
                    /* try { // try from 0090a67c to 0090a68f has its CatchHandler @ 0090a744 */
          FUN_008ad3f0(uVar9,&local_60,&local_70,&local_90);
          FUN_0121c4d4(&local_90);
          FUN_0121c4d4(&local_80);
        }
        FUN_0109275c(&local_100);
        if (*(int *)(lVar8 + 0x10d8) == 6) {
          piVar5 = &DAT_002bc31a;
          if (*(int **)(lVar8 + 0x10d0) != (int *)0x0) {
            piVar5 = *(int **)(lVar8 + 0x10d0);
          }
          if (!(*piVar5 != 0x67726174 || (short)piVar5[1] != 0x7465)) {
            uVar7 = (**(code **)(*plVar16 + 0x260))(plVar16,plVar15);
            goto LAB_0090a704;
          }
        }
                    /* try { // try from 0090a6ec to 0090a73f has its CatchHandler @ 0090a790 */
        uVar7 = (**(code **)(*plVar15 + 0x260))(plVar15,plVar16);
      }
LAB_0090a704:
      FUN_0121c4d4(auStack_d0);
      goto LAB_0090a70c;
    }
  }
  uVar7 = 0;
LAB_0090a70c:
  return uVar7 & 1;
}

