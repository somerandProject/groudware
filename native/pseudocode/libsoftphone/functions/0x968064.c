// rea decompile_all
// name: FUN_00968064
// address: 0x968064
// body: available
// range: 0x968064-0x9686b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00968064(long param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  int *piVar10;
  char *pcVar11;
  void *pvVar12;
  long lVar13;
  long lVar14;
  long *plVar15;
  char *local_138;
  undefined8 local_130;
  long local_128;
  long local_120;
  undefined *local_118;
  undefined4 local_110;
  undefined *local_108;
  undefined4 local_100;
  undefined *local_f8;
  undefined4 local_f0;
  char *local_e8;
  undefined4 local_e0;
  undefined1 auStack_d8 [16];
  undefined1 auStack_c8 [16];
  undefined1 auStack_b8 [16];
  undefined1 auStack_a8 [32];
  char *local_88;
  undefined8 local_80;
  char *local_78;
  undefined4 local_70;
  
  if (*(char *)(param_1 + 0x70) == '\0') {
    uVar3 = 1;
  }
  else {
    local_e8 = "items";
    local_e0 = 5;
    local_78 = (char *)FUN_0121b4a8(&local_e8);
                    /* try { // try from 009680b0 to 009680bb has its CatchHandler @ 009686d4 */
    FUN_0122c578(auStack_b8,&local_78);
    if (*(int *)(local_78 + -4) != 0) {
      pcVar11 = local_78 + -8;
      iVar2 = FUN_013a0a00(0xffffffff,pcVar11);
      if (iVar2 == 1) {
        operator_delete__(pcVar11);
      }
    }
    if (0 < *(int *)(param_1 + 0x20)) {
      lVar14 = 0;
      do {
        lVar9 = *(long *)(param_1 + 0x18);
        local_78 = "item";
        local_70 = 4;
                    /* try { // try from 00968150 to 00968157 has its CatchHandler @ 009687a4 */
        local_88 = (char *)FUN_0121b4a8(&local_78);
                    /* try { // try from 0096815c to 00968167 has its CatchHandler @ 00968770 */
        FUN_0122c578(&local_e8,&local_88);
        if (*(int *)(local_88 + -4) != 0) {
          pcVar11 = local_88 + -8;
          iVar2 = FUN_013a0a00(0xffffffff,pcVar11);
          if (iVar2 == 1) {
            operator_delete__(pcVar11);
          }
        }
        local_f8 = &DAT_002b998f;
        local_f0 = 3;
                    /* try { // try from 009681a8 to 009681db has its CatchHandler @ 009687c0 */
        lVar4 = FUN_008ad5b4(auStack_c8,&local_f8);
        puVar6 = (undefined8 *)(lVar9 + lVar14 * 0x60);
        pcVar11 = (char *)*puVar6;
        local_70 = *(undefined4 *)(puVar6 + 1);
        local_78 = "";
        if (pcVar11 != (char *)0x0) {
          local_78 = pcVar11;
        }
        uVar5 = FUN_0121b4a8(&local_78);
        lVar7 = *(long *)(lVar4 + 8);
        *(undefined8 *)(lVar4 + 8) = uVar5;
        if (*(int *)(lVar7 + -4) != 0) {
          pvVar12 = (void *)(lVar7 + -8);
          iVar2 = FUN_013a0a00(0xffffffff,pvVar12);
          if (iVar2 == 1) {
            operator_delete__(pvVar12);
          }
        }
        uVar1 = *(undefined4 *)(lVar9 + lVar14 * 0x60 + 0x10);
        local_78 = "expires";
        local_70 = 7;
                    /* try { // try from 00968228 to 0096823b has its CatchHandler @ 009687bc */
        uVar5 = FUN_008ad5b4(auStack_c8,&local_78);
        FUN_0121e980(uVar5,uVar1);
        uVar1 = *(undefined4 *)(lVar9 + lVar14 * 0x60 + 0x14);
        local_70 = 2;
        local_78 = "lm";
                    /* try { // try from 00968254 to 00968267 has its CatchHandler @ 009687b8 */
        uVar5 = FUN_008ad5b4(auStack_c8,&local_78);
        FUN_0121e980(uVar5,uVar1);
        uVar1 = *(undefined4 *)(lVar9 + lVar14 * 0x60 + 0x18);
        local_70 = 2;
        local_78 = "ls";
                    /* try { // try from 00968280 to 00968293 has its CatchHandler @ 009687b4 */
        uVar5 = FUN_008ad5b4(auStack_c8,&local_78);
        FUN_0121e980(uVar5,uVar1);
        uVar1 = *(undefined4 *)(lVar9 + lVar14 * 0x60 + 0x1c);
        local_70 = 2;
        local_78 = "ia";
                    /* try { // try from 009682ac to 009682bf has its CatchHandler @ 009687b0 */
        uVar5 = FUN_008ad5b4(auStack_c8,&local_78);
        FUN_0121e980(uVar5,uVar1);
        local_108 = &DAT_002bcff4;
        local_100 = 4;
                    /* try { // try from 009682d4 to 00968307 has its CatchHandler @ 009687ac */
        lVar4 = FUN_008ad5b4(auStack_c8,&local_108);
        lVar7 = lVar9 + lVar14 * 0x60;
        pcVar11 = *(char **)(lVar7 + 0x20);
        local_70 = *(undefined4 *)(lVar7 + 0x28);
        local_78 = "";
        if (pcVar11 != (char *)0x0) {
          local_78 = pcVar11;
        }
        uVar5 = FUN_0121b4a8(&local_78);
        lVar7 = *(long *)(lVar4 + 8);
        *(undefined8 *)(lVar4 + 8) = uVar5;
        if (*(int *)(lVar7 + -4) != 0) {
          pvVar12 = (void *)(lVar7 + -8);
          iVar2 = FUN_013a0a00(0xffffffff,pvVar12);
          if (iVar2 == 1) {
            operator_delete__(pvVar12);
          }
        }
        lVar4 = lVar9 + lVar14 * 0x60;
        piVar10 = (int *)(lVar4 + 0x38);
        if (0 < *piVar10) {
          lVar8 = 0;
          lVar7 = 0;
          plVar15 = (long *)(lVar4 + 0x30);
          do {
            local_78 = "header";
            local_70 = 6;
                    /* try { // try from 00968380 to 00968387 has its CatchHandler @ 0096882c */
            local_88 = (char *)FUN_0121b4a8(&local_78);
            lVar4 = *plVar15 + lVar8;
            pcVar11 = *(char **)(lVar4 + 0x10);
            local_70 = *(undefined4 *)(lVar4 + 0x18);
            local_78 = "";
            if (pcVar11 != (char *)0x0) {
              local_78 = pcVar11;
            }
                    /* try { // try from 009683ac to 009683b3 has its CatchHandler @ 009687f8 */
            local_138 = (char *)FUN_0121b4a8(&local_78);
                    /* try { // try from 009683b8 to 009683c7 has its CatchHandler @ 009687c4 */
            lVar4 = FUN_0122b29c(auStack_d8,&local_88,&local_138);
            if (*(int *)(local_138 + -4) != 0) {
              pcVar11 = local_138 + -8;
              iVar2 = FUN_013a0a00(0xffffffff,pcVar11);
              if (iVar2 == 1) {
                operator_delete__(pcVar11);
              }
            }
            if (*(int *)(local_88 + -4) != 0) {
              pcVar11 = local_88 + -8;
              iVar2 = FUN_013a0a00(0xffffffff,pcVar11);
              if (iVar2 == 1) {
                operator_delete__(pcVar11);
              }
            }
            lVar13 = *plVar15;
            local_118 = &DAT_0028ce4e;
            local_110 = 4;
                    /* try { // try from 00968440 to 0096846f has its CatchHandler @ 00968830 */
            lVar4 = FUN_008ad5b4(lVar4 + 0x20,&local_118);
            puVar6 = (undefined8 *)(lVar13 + lVar8);
            pcVar11 = (char *)*puVar6;
            local_70 = *(undefined4 *)(puVar6 + 1);
            local_78 = "";
            if (pcVar11 != (char *)0x0) {
              local_78 = pcVar11;
            }
            uVar5 = FUN_0121b4a8(&local_78);
            lVar13 = *(long *)(lVar4 + 8);
            *(undefined8 *)(lVar4 + 8) = uVar5;
            if (*(int *)(lVar13 + -4) != 0) {
              pvVar12 = (void *)(lVar13 + -8);
              iVar2 = FUN_013a0a00(0xffffffff,pvVar12);
              if (iVar2 == 1) {
                operator_delete__(pvVar12);
              }
            }
            lVar7 = lVar7 + 1;
            lVar8 = lVar8 + 0x20;
          } while (lVar7 < *piVar10);
        }
        local_78 = "path";
        local_70 = 4;
                    /* try { // try from 009684b8 to 009684bf has its CatchHandler @ 0096876c */
        local_120 = FUN_0121b4a8(&local_78);
        lVar9 = lVar9 + lVar14 * 0x60;
        local_130 = 0;
                    /* try { // try from 009684e0 to 009684e7 has its CatchHandler @ 00968758 */
        local_138 = (char *)((long)&local_130 + 4);
        FUN_010816cc(lVar9 + 0x40,&local_138,*(undefined4 *)(lVar9 + 0x58));
        local_78 = "";
        if (local_138 != (char *)0x0) {
          local_78 = local_138;
        }
        local_70 = (undefined4)local_130;
        local_80 = 0;
                    /* try { // try from 0096850c to 00968517 has its CatchHandler @ 00968748 */
        local_88 = (char *)((long)&local_80 + 4);
        FUN_0121d03c(&local_88,&local_78);
                    /* try { // try from 00968518 to 0096851f has its CatchHandler @ 00968744 */
        local_128 = FUN_0121b69c(&local_88);
                    /* try { // try from 0096852c to 0096853b has its CatchHandler @ 00968710 */
        FUN_0122b29c(auStack_d8,&local_120,&local_128);
        if (*(int *)(local_128 + -4) != 0) {
          pvVar12 = (void *)(local_128 + -8);
          iVar2 = FUN_013a0a00(0xffffffff,pvVar12);
          if (iVar2 == 1) {
            operator_delete__(pvVar12);
          }
        }
        FUN_0121c4d4(&local_88);
        FUN_0121c4d4(&local_138);
        if (*(int *)(local_120 + -4) != 0) {
          pvVar12 = (void *)(local_120 + -8);
          iVar2 = FUN_013a0a00(0xffffffff,pvVar12);
          if (iVar2 == 1) {
            operator_delete__(pvVar12);
          }
        }
                    /* try { // try from 009685a4 to 009685af has its CatchHandler @ 0096870c */
        FUN_0122b374(auStack_a8,&local_e8);
        FUN_0122c6f4(&local_e8);
        lVar14 = lVar14 + 1;
      } while (lVar14 < *(int *)(param_1 + 0x20));
    }
                    /* try { // try from 009685cc to 009685d7 has its CatchHandler @ 009686d0 */
    uVar3 = FUN_01229648(auStack_b8,param_1 + 0x48);
    if ((uVar3 & 1) == 0) {
      local_80 = CONCAT44(local_80._4_4_,0x21);
      local_88 = "Failed to save cache info to %{}\n";
                    /* try { // try from 00968650 to 0096865f has its CatchHandler @ 009686b8 */
      FUN_00969e1c(&local_78,&local_88,param_1 + 0x48);
      local_e8 = "";
      if (local_78 != (char *)0x0) {
        local_e8 = local_78;
      }
      local_e0 = local_70;
                    /* try { // try from 00968678 to 0096867f has its CatchHandler @ 009686b4 */
      FUN_00c30fe4(&local_e8);
    }
    else {
      *(undefined1 *)(param_1 + 0x70) = 0;
      local_138 = (char *)CONCAT44(local_138._4_4_,*(undefined4 *)(param_1 + 0x20));
      local_88 = "Cache saved %{} entries\n";
      local_80 = CONCAT44(local_80._4_4_,0x18);
                    /* try { // try from 00968600 to 0096860f has its CatchHandler @ 009686cc */
      FUN_00652f40(&local_78,&local_88,&local_138);
      local_e8 = "";
      if (local_78 != (char *)0x0) {
        local_e8 = local_78;
      }
      local_e0 = local_70;
                    /* try { // try from 00968628 to 0096862f has its CatchHandler @ 009686bc */
      FUN_00c30fe4(&local_e8);
    }
    FUN_0121c4d4(&local_78);
    FUN_0122c6f4(auStack_b8);
  }
  return uVar3 & 1;
}

