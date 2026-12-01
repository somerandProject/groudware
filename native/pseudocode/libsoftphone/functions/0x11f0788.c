// rea decompile_all
// name: FUN_011f0788
// address: 0x11f0788
// body: available
// range: 0x11f0788-0x11f0e27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x011f0cc8) */
/* WARNING: Removing unreachable block (ram,0x011f0cdc) */

long FUN_011f0788(long *param_1,long param_2)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  ulong *puVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  long *plVar9;
  uint *puVar10;
  void *pvVar11;
  long lVar12;
  ulong uVar13;
  undefined8 local_b0;
  undefined4 local_a8;
  uint *local_a0;
  undefined4 local_98;
  undefined1 local_94 [4];
  uint *local_90;
  undefined4 uStack_88;
  uint uStack_84;
  undefined4 local_80 [2];
  undefined4 local_78 [2];
  uint *local_70;
  undefined8 uStack_68;
  
  if ((int)param_1[1] != 0) {
    lVar12 = 0;
    uVar13 = 0;
    do {
      lVar8 = *param_1;
      iVar1 = *(int *)(lVar8 + lVar12 + 8);
      if (iVar1 == 7) {
        puVar5 = *(ulong **)(lVar8 + lVar12);
        if ((*puVar5 == 0x900000000 && puVar5[1] == 0x124f92c00000926) &&
            (puVar5[2] == 0x100000064 && (int)puVar5[3] == 0x19)) {
          uVar4 = 0xf;
          local_70 = (uint *)0x29ddd5;
        }
        else {
          uVar4 = 0xc;
          uVar6 = *puVar5 ^ 0x200000001 | puVar5[1] ^ 0x1bb8d00000348 |
                  puVar5[2] ^ 0x900000001 | (ulong)((uint)puVar5[3] ^ 1);
          local_70 = (uint *)0x2b5ea9;
LAB_011f0adc:
          if (uVar6 != 0) {
            uVar4 = 9;
            local_70 = (uint *)"Attribute";
          }
        }
      }
      else if (iVar1 == 4) {
        puVar5 = *(ulong **)(lVar8 + lVar12);
        if (*puVar5 == 0x500000002 && puVar5[1] == 0x300000004) {
          uVar4 = 10;
          local_70 = (uint *)0x2862d4;
        }
        else if (*puVar5 == 0x500000002 && puVar5[1] == 0x600000004) {
          uVar4 = 0xb;
          local_70 = (uint *)0x2b2d85;
        }
        else if (*puVar5 == 0x500000002 && puVar5[1] == 0x2e00000004) {
          uVar4 = 0xb;
          local_70 = (uint *)0x2cb1d5;
        }
        else if (*puVar5 == 0x500000002 && puVar5[1] == 0x2c00000004) {
          uVar4 = 0x13;
          local_70 = (uint *)0x2becad;
        }
        else if (*puVar5 == 0x500000002 && puVar5[1] == 0x2a00000004) {
          uVar4 = 9;
          local_70 = (uint *)0x2a11d2;
        }
        else if (*puVar5 == 0x500000002 && puVar5[1] == 0x2b00000004) {
          uVar4 = 8;
          local_70 = (uint *)0x29238e;
        }
        else if (*puVar5 == 0x500000002 && puVar5[1] == 0x700000004) {
          uVar4 = 0xc;
          local_70 = (uint *)0x27a42b;
        }
        else if (*puVar5 == 0x500000002 && puVar5[1] == 0x2900000004) {
          uVar4 = 4;
          local_70 = (uint *)&DAT_0029d0cb;
        }
        else if (*puVar5 == 0x500000002 && puVar5[1] == 0xb00000004) {
          uVar4 = 0x16;
          local_70 = (uint *)0x2af86b;
        }
        else if (*puVar5 == 0x500000002 && puVar5[1] == 0xa00000004) {
          uVar4 = 0x10;
          local_70 = (uint *)0x2ac89c;
        }
        else if (*puVar5 == 0x500000002 && puVar5[1] == 0x4100000004) {
          uVar4 = 9;
          local_70 = (uint *)0x2a3ca0;
        }
        else if (*puVar5 == 0x500000002 && puVar5[1] == 0x500000004) {
          uVar4 = 0xc;
          local_70 = (uint *)0x27a438;
        }
        else if (*puVar5 == 0x500000002 && puVar5[1] == 0x800000004) {
          uVar4 = 0x13;
          local_70 = (uint *)0x294df7;
        }
        else {
          if (*puVar5 != 0x500000002 || puVar5[1] != 0x400000004) {
            uVar4 = 5;
            uVar6 = *puVar5 ^ 0x500000002 | puVar5[1] ^ 0xc00000004;
            local_70 = (uint *)0x289a97;
            goto LAB_011f0adc;
          }
          uVar4 = 7;
          local_70 = (uint *)0x27a445;
        }
      }
      else {
        uVar4 = 9;
        local_70 = (uint *)0x289a8d;
      }
      uStack_68 = CONCAT44(uStack_68._4_4_,uVar4);
      local_90 = (uint *)FUN_0121b4a8(&local_70);
                    /* try { // try from 011f0bfc to 011f0c07 has its CatchHandler @ 011f0e68 */
      lVar2 = FUN_0122afdc(param_2 + 0x10,&local_90);
      if (local_90[-1] != 0) {
        puVar10 = local_90 + -2;
        iVar1 = FUN_013a0a00(0xffffffff,puVar10);
        if (iVar1 == 1) {
          operator_delete__(puVar10);
        }
      }
      uStack_88 = 0;
      uStack_84 = uStack_84 & 0xffffff00;
      local_70 = *(uint **)(lVar8 + lVar12);
                    /* try { // try from 011f0c58 to 011f0c63 has its CatchHandler @ 011f0e5c */
      local_90 = &uStack_84;
      uStack_68._0_4_ = *(undefined4 *)(lVar8 + lVar12 + 8);
      FUN_0104cee4(&local_90,&local_70);
                    /* try { // try from 011f0c64 to 011f0c6b has its CatchHandler @ 011f0e58 */
      uVar3 = FUN_0121b69c(&local_90);
      local_70 = (uint *)0x2c0405;
      uStack_68 = CONCAT44(uStack_68._4_4_,10);
                    /* try { // try from 011f0c88 to 011f0c8f has its CatchHandler @ 011f0e28 */
      lVar8 = FUN_008ad5b4(lVar2 + 0x20,&local_70);
      lVar7 = *(long *)(lVar8 + 8);
      *(undefined8 *)(lVar8 + 8) = uVar3;
      if (*(int *)(lVar7 + -4) != 0) {
        pvVar11 = (void *)(lVar7 + -8);
        iVar1 = FUN_013a0a00(0xffffffff,pvVar11);
        if (iVar1 == 1) {
          operator_delete__(pvVar11);
        }
      }
      FUN_0121c4d4(&local_90);
      local_98 = 0;
      local_94[0] = 0;
      local_90 = *(uint **)(*param_1 + lVar12 + 0x18);
      uStack_88 = *(undefined4 *)(*param_1 + lVar12 + 0x10);
      local_80[0] = 0;
      uStack_68 = CONCAT44(uStack_68._4_4_,uStack_88);
                    /* try { // try from 011f0d1c to 011f0d97 has its CatchHandler @ 011f0ea0 */
      local_a0 = (uint *)local_94;
      local_70 = local_90;
      uVar6 = FUN_0104aa74(local_78,&local_70,&local_90);
      if ((uVar6 & 1) == 0) {
LAB_011f0dcc:
        plVar9 = (long *)(lVar2 + 8);
        lVar8 = *plVar9;
        *plVar9 = (long)&DAT_003217e4;
        if (*(int *)(lVar8 + -4) != 0) {
          pvVar11 = (void *)(lVar8 + -8);
          iVar1 = FUN_013a0a00(0xffffffff,pvVar11);
          if (iVar1 == 1) {
            operator_delete__(pvVar11);
          }
        }
        local_b0 = *(undefined8 *)(*param_1 + lVar12 + 0x18);
        local_a8 = *(undefined4 *)(*param_1 + lVar12 + 0x10);
                    /* try { // try from 011f0800 to 011f080f has its CatchHandler @ 011f0ea0 */
        FUN_0108e094(plVar9,&local_b0,0);
      }
      else {
        uStack_68 = CONCAT44(uStack_84,uStack_88);
        local_70 = local_90;
        uVar6 = FUN_0104aca8(local_80,&local_70,&local_90);
        if ((uVar6 & 1) == 0) goto LAB_011f0dcc;
        local_70 = local_90;
        uStack_68 = CONCAT44(uStack_68._4_4_,local_80[0]);
        uVar6 = FUN_011f0654(&local_a0,local_78[0],&local_70);
        if ((uVar6 & 1) == 0) goto LAB_011f0dcc;
        local_70 = &DAT_002bc31a;
        if (local_a0 != (uint *)0x0) {
          local_70 = local_a0;
        }
        uStack_68 = CONCAT44(uStack_68._4_4_,local_98);
        uVar3 = FUN_0121b4a8(&local_70);
        lVar8 = *(long *)(lVar2 + 8);
        *(undefined8 *)(lVar2 + 8) = uVar3;
        if (*(int *)(lVar8 + -4) != 0) {
          pvVar11 = (void *)(lVar8 + -8);
          iVar1 = FUN_013a0a00(0xffffffff,pvVar11);
          if (iVar1 == 1) {
            operator_delete__(pvVar11);
          }
        }
      }
      FUN_0121c4d4(&local_a0);
      uVar13 = uVar13 + 1;
      lVar12 = lVar12 + 0x20;
    } while (uVar13 != *(uint *)(param_1 + 1));
  }
  return param_2;
}

