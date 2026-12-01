// rea decompile_all
// name: FUN_00f3c6e8
// address: 0xf3c6e8
// body: available
// range: 0xf3c6e8-0xf3cb53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_00f3c6e8(long param_1,ulong param_2)

{
  long lVar1;
  ulong uVar2;
  void *pvVar3;
  undefined8 *puVar4;
  bool bVar5;
  ulong *puVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  long *plVar11;
  long lVar12;
  undefined8 *puVar13;
  byte local_118 [16];
  void *local_108;
  byte local_100 [8];
  ulong local_f8;
  void *local_f0;
  byte local_e8 [16];
  void *local_d8;
  ulong local_d0;
  ulong uStack_c8;
  void *local_c0;
  ulong local_b0;
  ulong uStack_a8;
  void *local_a0;
  ulong local_90;
  ulong uStack_88;
  void *local_80;
  ulong local_70;
  ulong uStack_68;
  void *local_60;
  undefined1 auStack_58 [8];
  
  lVar1 = param_1 + 0xe8;
  FUN_00f7c49c(auStack_58,lVar1);
  if ((param_2 & 1) == 0) {
    lVar9 = *(long *)(param_1 + 0x40);
    *(undefined1 *)(param_1 + 0x60) = 1;
    lVar12 = *(long *)(lVar9 + 0x10);
    if (lVar12 != lVar9 + 8) {
      do {
        uVar10 = *(undefined8 *)(lVar12 + 0x10);
        if (*(long *)(param_1 + 0x68) != 0) {
                    /* try { // try from 00f3c788 to 00f3c793 has its CatchHandler @ 00f3cc68 */
          FUN_00f44e24(&local_90,uVar10,*(undefined8 *)(param_1 + 0xb0));
                    /* try { // try from 00f3c794 to 00f3c7a7 has its CatchHandler @ 00f3cc50 */
          puVar6 = (ulong *)FUN_00f22828(&local_90,0,"now abort pending merge ",0x18);
          local_60 = (void *)puVar6[2];
          uStack_68 = puVar6[1];
          local_70 = *puVar6;
          puVar6[1] = 0;
          puVar6[2] = 0;
          *puVar6 = 0;
                    /* try { // try from 00f3c7c0 to 00f3c7cb has its CatchHandler @ 00f3cc30 */
          FUN_00f3ae8c(param_1,&local_70);
          if ((local_70 & 1) != 0) {
            operator_delete(local_60);
          }
          if ((local_90 & 1) != 0) {
            operator_delete(local_80);
          }
        }
                    /* try { // try from 00f3c7ec to 00f3c7ff has its CatchHandler @ 00f3cc74 */
        FUN_00f44c1c(uVar10);
        FUN_00f3edec(param_1,uVar10);
        lVar9 = *(long *)(param_1 + 0x40);
        lVar12 = *(long *)(*(long *)(lVar12 + 8) + 8);
      } while (lVar12 != lVar9 + 8);
    }
    if (*(char *)(lVar9 + 0x20) != '\0') {
      for (lVar12 = *(long *)(lVar9 + 0x10); lVar9 + 8 != lVar12; lVar12 = *(long *)(lVar12 + 8)) {
        if (*(long **)(lVar12 + 0x10) != (long *)0x0) {
          (**(code **)(**(long **)(lVar12 + 0x10) + 8))();
        }
      }
    }
    if (*(long *)(lVar9 + 0x18) != 0) {
      lVar12 = *(long *)(lVar9 + 8);
      plVar7 = *(long **)(lVar9 + 0x10);
      lVar8 = *plVar7;
      *(undefined8 *)(lVar8 + 8) = *(undefined8 *)(lVar12 + 8);
      **(long **)(lVar12 + 8) = lVar8;
      *(undefined8 *)(lVar9 + 0x18) = 0;
      while (plVar7 != (long *)(lVar9 + 8)) {
        plVar11 = (long *)plVar7[1];
        operator_delete(plVar7);
        plVar7 = plVar11;
      }
    }
    lVar9 = *(long *)(param_1 + 0x48);
    puVar13 = *(undefined8 **)(lVar9 + 8);
    if (puVar13 != (undefined8 *)(lVar9 + 0x10)) {
      do {
        uVar10 = puVar13[4];
        if (*(long *)(param_1 + 0x68) != 0) {
                    /* try { // try from 00f3c8dc to 00f3c8e7 has its CatchHandler @ 00f3cc2c */
          FUN_00f44e24(&local_90,uVar10,*(undefined8 *)(param_1 + 0xb0));
                    /* try { // try from 00f3c8e8 to 00f3c8fb has its CatchHandler @ 00f3cc1c */
          puVar6 = (ulong *)FUN_00f22828(&local_90,0,"now abort running merge ",0x18);
          local_a0 = (void *)puVar6[2];
          uStack_a8 = puVar6[1];
          local_b0 = *puVar6;
          puVar6[1] = 0;
          puVar6[2] = 0;
          *puVar6 = 0;
                    /* try { // try from 00f3c914 to 00f3c91f has its CatchHandler @ 00f3cc08 */
          FUN_00f3ae8c(param_1,&local_b0);
          if ((local_b0 & 1) != 0) {
            operator_delete(local_a0);
          }
          if ((local_90 & 1) != 0) {
            operator_delete(local_80);
          }
        }
                    /* try { // try from 00f3c940 to 00f3c947 has its CatchHandler @ 00f3cc70 */
        FUN_00f44c1c(uVar10);
        plVar7 = (long *)puVar13[1];
        if ((long *)puVar13[1] == (long *)0x0) {
          plVar7 = puVar13 + 2;
          plVar11 = (long *)*plVar7;
          if ((undefined8 *)*plVar11 != puVar13) {
            do {
              lVar9 = *plVar7;
              plVar7 = (long *)(lVar9 + 0x10);
              plVar11 = (long *)*plVar7;
            } while (*plVar11 != lVar9);
          }
        }
        else {
          do {
            plVar11 = plVar7;
            plVar7 = (long *)*plVar11;
          } while ((long *)*plVar11 != (long *)0x0);
        }
        puVar4 = (undefined8 *)plVar11[1];
        if ((undefined8 *)plVar11[1] == (undefined8 *)0x0) {
          while( true ) {
            puVar13 = (undefined8 *)plVar11[2];
            if ((long *)*puVar13 == plVar11) break;
            plVar11 = (long *)plVar11[2];
          }
        }
        else {
          do {
            puVar13 = puVar4;
            puVar4 = (undefined8 *)*puVar13;
          } while ((undefined8 *)*puVar13 != (undefined8 *)0x0);
        }
        lVar9 = *(long *)(param_1 + 0x48);
      } while (puVar13 != (undefined8 *)(lVar9 + 0x10));
    }
    bVar5 = *(long *)(param_1 + 0x68) != 0;
    if (*(long *)(lVar9 + 0x18) != 0) {
      do {
        if (bVar5) {
                    /* try { // try from 00f3c9f4 to 00f3c9ff has its CatchHandler @ 00f3cc04 */
          FUN_00f1c8c0(local_e8,"now wait for ");
                    /* try { // try from 00f3ca08 to 00f3ca0f has its CatchHandler @ 00f3cbec */
          FUN_00f7d464(local_100,*(undefined4 *)(*(long *)(param_1 + 0x48) + 0x18));
          uVar2 = (ulong)(local_100[0] >> 1);
          pvVar3 = (void *)((ulong)local_100 | 1);
          if ((local_100[0] & 1) != 0) {
            uVar2 = local_f8;
            pvVar3 = local_f0;
          }
                    /* try { // try from 00f3ca28 to 00f3ca2f has its CatchHandler @ 00f3cbcc */
          puVar6 = (ulong *)FUN_00f1cf34(local_e8,pvVar3,uVar2);
          local_80 = (void *)puVar6[2];
          uStack_88 = puVar6[1];
          local_90 = *puVar6;
          puVar6[1] = 0;
          puVar6[2] = 0;
          *puVar6 = 0;
                    /* try { // try from 00f3ca48 to 00f3ca57 has its CatchHandler @ 00f3cbac */
          puVar6 = (ulong *)FUN_00f1cf34(&local_90," running merge to abort",0x17);
          local_c0 = (void *)puVar6[2];
          uStack_c8 = puVar6[1];
          local_d0 = *puVar6;
          puVar6[1] = 0;
          puVar6[2] = 0;
          *puVar6 = 0;
                    /* try { // try from 00f3ca70 to 00f3ca7b has its CatchHandler @ 00f3cb70 */
          FUN_00f3ae8c(param_1,&local_d0);
          if ((local_d0 & 1) != 0) {
            operator_delete(local_c0);
          }
          if ((local_90 & 1) != 0) {
            operator_delete(local_80);
          }
          if ((local_100[0] & 1) != 0) {
            operator_delete(local_f0);
          }
          if ((local_e8[0] & 1) != 0) {
            operator_delete(local_d8);
          }
        }
                    /* try { // try from 00f3caa4 to 00f3caaf has its CatchHandler @ 00f3cc6c */
        FUN_00f7c488(param_1 + 0xf0,lVar1);
        bVar5 = *(long *)(param_1 + 0x68) != 0;
      } while (*(long *)(*(long *)(param_1 + 0x48) + 0x18) != 0);
    }
    if (bVar5) {
                    /* try { // try from 00f3cb04 to 00f3cb13 has its CatchHandler @ 00f3cb6c */
      FUN_00f1c8c0(local_118,"all running merges have aborted");
                    /* try { // try from 00f3cb14 to 00f3cb1f has its CatchHandler @ 00f3cb54 */
      FUN_00f3ae8c(param_1,local_118);
      if ((local_118[0] & 1) != 0) {
        operator_delete(local_108);
      }
    }
  }
  else {
    while ((*(long *)(*(long *)(param_1 + 0x40) + 0x18) != 0 ||
           (*(long *)(*(long *)(param_1 + 0x48) + 0x18) != 0))) {
                    /* try { // try from 00f3c728 to 00f3c733 has its CatchHandler @ 00f3cc78 */
      FUN_00f7c488(param_1 + 0xf0,lVar1);
    }
  }
  FUN_00f7c4a8(auStack_58);
  return;
}

