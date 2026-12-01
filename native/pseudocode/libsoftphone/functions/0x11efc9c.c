// rea decompile_all
// name: FUN_011efc9c
// address: 0x11efc9c
// body: available
// range: 0x11efc9c-0x11f0057 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_011efc9c(long param_1,long param_2)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  int iVar3;
  ulong uVar4;
  undefined4 **ppuVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined8 uVar8;
  uint uVar9;
  long *plVar10;
  undefined4 *puVar11;
  long lVar12;
  ulong uVar13;
  long lVar14;
  undefined4 *local_e0;
  ulong local_d8;
  undefined4 *puStack_d0;
  undefined4 local_c8;
  undefined4 *local_c0;
  undefined4 local_b8;
  undefined1 local_b4 [4];
  undefined4 *local_b0;
  ulong local_a8;
  undefined4 *puStack_a0;
  undefined4 local_98;
  undefined4 *local_90;
  ulong uStack_88;
  undefined4 local_78 [2];
  undefined4 *local_70;
  undefined8 uStack_68;
  undefined4 local_48 [2];
  
  puVar6 = (undefined8 *)(param_1 + 7U & 0xfffffffffffffff8);
  if (puVar6 == (undefined8 *)0x0 || *(char *)(param_1 + 0x3f) != '\0') {
    puVar11 = (undefined4 *)0x0;
    uVar9 = 0;
  }
  else {
    puVar1 = puVar6;
    if (*(int *)(puVar6 + 6) != 0) {
      puVar1 = puVar6 + 5;
    }
    uVar9 = *(uint *)(puVar1 + 1);
    puVar11 = &DAT_002bc31a;
    if ((undefined4 *)*puVar1 != (undefined4 *)0x0) {
      puVar11 = (undefined4 *)*puVar1;
    }
  }
  if (*(char *)(param_1 + 0x3f) != '\0') {
    puVar6 = (undefined8 *)0x0;
  }
  if (*(char *)(param_2 + 0x15b) == '\0') {
    plVar10 = (long *)(param_2 + 0x143U & 0xfffffffffffffff8);
    local_70 = (undefined4 *)((long)&uStack_68 + 4);
    local_c0 = (undefined4 *)((ulong)local_c0 & 0xffffffff00000000);
    uStack_88 = 0;
    local_90 = (undefined4 *)0x0;
    uStack_68 = 0;
    if ((int)plVar10[1] != 0) {
      lVar12 = 0;
      uVar13 = 0;
      do {
        if (uVar9 != 0) {
          lVar7 = *plVar10;
          uStack_68 = uStack_68 & 0xffffffff00000000;
          *(undefined1 *)local_70 = 0;
                    /* try { // try from 011efec4 to 011effbb has its CatchHandler @ 011f0058 */
          if ((*(int *)(lVar7 + lVar12) != 2) ||
             (uVar4 = FUN_011f364c((int *)(lVar7 + lVar12),&local_70), (uVar4 & 1) == 0))
          goto LAB_011efefc;
          puStack_a0 = &DAT_002bc31a;
          if (local_70 != (undefined4 *)0x0) {
            puStack_a0 = local_70;
          }
          local_98 = (undefined4)uStack_68;
          local_b0 = puVar11;
          local_a8 = (ulong)uVar9;
          uVar4 = FUN_011f00e8(&puStack_a0,&local_b0);
          if ((uVar4 & 1) == 0) goto LAB_011efefc;
LAB_011f001c:
          ppuVar5 = &local_70;
          goto LAB_011f0020;
        }
LAB_011efefc:
        if ((puVar6 != (undefined8 *)0x0) &&
           ((((*(int *)(puVar6 + 2) != 0 &&
              (uVar4 = FUN_011f3560(*plVar10 + lVar12,&local_c0), (uVar4 & 1) != 0)) &&
             (*(int *)(puVar6 + 2) == (int)local_c0)) ||
            ((((((*(short *)((long)puVar6 + 0x14) != 0 || (*(short *)((long)puVar6 + 0x16) != 0)) ||
                ((*(short *)(puVar6 + 3) != 0 ||
                 ((*(short *)((long)puVar6 + 0x1a) != 0 || (*(short *)((long)puVar6 + 0x1c) != 0))))
                )) || (*(short *)((long)puVar6 + 0x1e) != 0)) ||
              ((*(short *)(puVar6 + 4) != 0 || (*(short *)((long)puVar6 + 0x22) != 0)))) &&
             ((uVar4 = FUN_011f359c(*plVar10 + lVar12,&local_90), (uVar4 & 1) != 0 &&
              ((((*(undefined4 **)((long)puVar6 + 0x14) == local_90 &&
                 (uVar8 = *(undefined8 *)((long)puVar6 + 0x1c),
                 ((uint)uVar8 & 0xffff) == ((uint)uStack_88 & 0xffff))) &&
                (((uint)((ulong)uVar8 >> 0x10) & 0xffff) == ((uint)(uStack_88 >> 0x10) & 0xffff)))
               && ((((uint)((ulong)uVar8 >> 0x20) & 0xffff) == ((uint)(uStack_88 >> 0x20) & 0xffff)
                   && ((short)((ulong)uVar8 >> 0x30) == (short)(uStack_88 >> 0x30)))))))))))))
        goto LAB_011f001c;
        uVar13 = uVar13 + 1;
        lVar12 = lVar12 + 0x18;
      } while (uVar13 != *(uint *)(plVar10 + 1));
    }
    ppuVar5 = &local_70;
  }
  else {
    local_c0 = (undefined4 *)local_b4;
    local_b8 = 0;
    local_b4[0] = 0;
    if (*(int *)(param_2 + 0x70) != 0) {
      lVar12 = 0;
      uVar13 = 0;
      do {
        lVar14 = *(long *)(param_2 + 0x68);
        lVar7 = lVar14 + lVar12;
                    /* try { // try from 011efd74 to 011efd7f has its CatchHandler @ 011f0068 */
        iVar3 = FUN_011f0534(lVar7,&DAT_013f2098);
        if (iVar3 != *(int *)(lVar7 + 8)) {
          lVar7 = *(long *)(lVar14 + lVar12) + (long)iVar3 * 0x20;
          local_90 = *(undefined4 **)(lVar7 + 0x18);
          uVar2 = *(undefined4 *)(lVar7 + 0x10);
          local_78[0] = 0;
          uStack_88 = CONCAT44(uStack_88._4_4_,uVar2);
          uStack_68 = CONCAT44(uStack_68._4_4_,uVar2);
                    /* try { // try from 011efdb4 to 011efe03 has its CatchHandler @ 011f0064 */
          local_70 = local_90;
          uVar4 = FUN_0104aa74(local_48,&local_70,&local_90);
          if ((uVar4 & 1) != 0) {
            uStack_68 = uStack_88;
            local_70 = local_90;
            uVar4 = FUN_0104aca8(local_78,&local_70,&local_90);
            if ((uVar4 & 1) != 0) {
              local_70 = local_90;
              uStack_68 = CONCAT44(uStack_68._4_4_,local_78[0]);
              uVar4 = FUN_011f0654(&local_c0,local_48[0],&local_70);
              if ((uVar4 & 1) != 0) {
                puStack_d0 = &DAT_002bc31a;
                if (local_c0 != (undefined4 *)0x0) {
                  puStack_d0 = local_c0;
                }
                local_c8 = local_b8;
                local_e0 = puVar11;
                local_d8 = (ulong)uVar9;
                uVar4 = FUN_011f00e8(&puStack_d0,&local_e0);
                if ((uVar4 & 1) != 0) {
                  ppuVar5 = &local_c0;
LAB_011f0020:
                  FUN_0121c4d4(ppuVar5);
                  return 1;
                }
              }
            }
          }
        }
        uVar13 = uVar13 + 1;
        lVar12 = lVar12 + 0x10;
      } while (uVar13 != *(uint *)(param_2 + 0x70));
    }
    ppuVar5 = &local_c0;
  }
  FUN_0121c4d4(ppuVar5);
  return 0;
}

