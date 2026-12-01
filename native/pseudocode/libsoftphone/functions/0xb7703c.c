// rea decompile_all
// name: FUN_00b7703c
// address: 0xb7703c
// body: available
// range: 0xb7703c-0xb7765b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b7703c(long param_1,long *param_2)

{
  int iVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  int iVar6;
  undefined4 *puVar7;
  long *plVar8;
  void *pvVar9;
  long lVar10;
  long lVar11;
  char *local_b8;
  undefined4 local_b0;
  undefined *local_a8;
  undefined4 local_a0;
  char *local_98;
  undefined4 local_90;
  undefined *local_88;
  undefined4 local_80;
  long local_78;
  long *local_70;
  int local_68;
  
  if (*(int *)(*param_2 + -4) == 0) {
    local_68 = 9;
    local_70 = (long *)0x272a3c;
    lVar10 = FUN_0121b4a8(&local_70);
    lVar11 = *param_2;
    *param_2 = lVar10;
    if (*(int *)(lVar11 + -4) != 0) {
      pvVar9 = (void *)(lVar11 + -8);
      iVar1 = FUN_013a0a00(0xffffffff,pvVar9);
      if (iVar1 == 1) {
        operator_delete__(pvVar9);
      }
    }
  }
  FUN_0122ba24();
  iVar1 = (int)param_2[5];
  if (iVar1 != 0) {
    iVar6 = iVar1;
    while( true ) {
      iVar6 = iVar6 + -1;
      lVar11 = param_2[4];
      lVar10 = (long)iVar1 + -1;
      *(int *)(param_2 + 5) = (int)lVar10;
      plVar8 = *(long **)(lVar11 + lVar10 * 8);
      if (plVar8 != (long *)0x0) {
        if (*(int *)(plVar8[1] + -4) != 0) {
          pvVar9 = (void *)(plVar8[1] + -8);
          iVar1 = FUN_013a0a00(0xffffffff,pvVar9);
          if (iVar1 == 1) {
            operator_delete__(pvVar9);
          }
        }
        if (*(int *)(*plVar8 + -4) != 0) {
          pvVar9 = (void *)(*plVar8 + -8);
          iVar1 = FUN_013a0a00(0xffffffff,pvVar9);
          if (iVar1 == 1) {
            operator_delete__(pvVar9);
          }
        }
        operator_delete(plVar8);
      }
      *(undefined8 *)(lVar11 + lVar10 * 8) = 0xffffffffffffffff;
      if (iVar6 == 0) break;
      iVar1 = (int)param_2[5];
    }
  }
  lVar10 = param_2[1];
  param_2[1] = (long)&DAT_003217e4;
  if (*(int *)(lVar10 + -4) != 0) {
    pvVar9 = (void *)(lVar10 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar9);
    if (iVar1 == 1) {
      operator_delete__(pvVar9);
    }
  }
  local_70 = *(long **)(param_1 + 8);
  local_68 = 0;
  plVar8 = local_70;
  if (*(int *)(param_1 + 0x10) != 0) {
    do {
      local_68 = 4;
      local_70 = (long *)&DAT_0027f3df;
      local_78 = FUN_0121b4a8(&local_70);
                    /* try { // try from 00b771c8 to 00b771d3 has its CatchHandler @ 00b77664 */
      lVar10 = FUN_0122afdc(param_2 + 2,&local_78);
      if (*(int *)(local_78 + -4) != 0) {
        pvVar9 = (void *)(local_78 + -8);
        iVar1 = FUN_013a0a00(0xffffffff,pvVar9);
        if (iVar1 == 1) {
          operator_delete__(pvVar9);
        }
      }
      local_70 = (long *)0x295d0a;
      local_68 = 10;
      local_78 = FUN_0121b4a8(&local_70);
                    /* try { // try from 00b77228 to 00b77233 has its CatchHandler @ 00b77660 */
      lVar11 = FUN_0122afdc(lVar10 + 0x10,&local_78);
      if (*(int *)(local_78 + -4) != 0) {
        pvVar9 = (void *)(local_78 + -8);
        iVar1 = FUN_013a0a00(0xffffffff,pvVar9);
        if (iVar1 == 1) {
          operator_delete__(pvVar9);
        }
      }
      local_70 = (long *)0x2ab4d0;
      local_68 = 7;
      local_78 = FUN_0121b4a8(&local_70);
                    /* try { // try from 00b77284 to 00b7728f has its CatchHandler @ 00b7765c */
      lVar10 = FUN_0122afdc(lVar10 + 0x10,&local_78);
      if (*(int *)(local_78 + -4) != 0) {
        pvVar9 = (void *)(local_78 + -8);
        iVar1 = FUN_013a0a00(0xffffffff,pvVar9);
        if (iVar1 == 1) {
          operator_delete__(pvVar9);
        }
      }
      if ((int)plVar8[1] != 0) {
        puVar7 = (undefined4 *)*plVar8;
        do {
          local_70 = (long *)0x27830f;
          local_68 = 9;
          local_78 = FUN_0121b4a8(&local_70);
                    /* try { // try from 00b77310 to 00b7731b has its CatchHandler @ 00b7766c */
          lVar2 = FUN_0122afdc(lVar11 + 0x10,&local_78);
          if (*(int *)(local_78 + -4) != 0) {
            pvVar9 = (void *)(local_78 + -8);
            iVar1 = FUN_013a0a00(0xffffffff,pvVar9);
            if (iVar1 == 1) {
              operator_delete__(pvVar9);
            }
          }
          FUN_00b75688(&local_70,*puVar7);
          local_88 = &DAT_002bf363;
          local_80 = 4;
                    /* try { // try from 00b77364 to 00b7737b has its CatchHandler @ 00b776a8 */
          lVar3 = FUN_008ad5b4(lVar2 + 0x20,&local_88);
          uVar4 = FUN_0121b69c(&local_70);
          lVar5 = *(long *)(lVar3 + 8);
          *(undefined8 *)(lVar3 + 8) = uVar4;
          if (*(int *)(lVar5 + -4) != 0) {
            pvVar9 = (void *)(lVar5 + -8);
            iVar1 = FUN_013a0a00(0xffffffff,pvVar9);
            if (iVar1 == 1) {
              operator_delete__(pvVar9);
            }
          }
          FUN_0121c4d4(&local_70);
          if (puVar7[4] != 0) {
            local_98 = "param";
            local_90 = 5;
            lVar2 = FUN_008ad5b4(lVar2 + 0x20,&local_98);
            local_68 = puVar7[4];
            local_70 = (long *)&DAT_002bc31a;
            if (*(long **)(puVar7 + 2) != (long *)0x0) {
              local_70 = *(long **)(puVar7 + 2);
            }
            uVar4 = FUN_0121b4a8(&local_70);
            lVar3 = *(long *)(lVar2 + 8);
            *(undefined8 *)(lVar2 + 8) = uVar4;
            if (*(int *)(lVar3 + -4) != 0) {
              pvVar9 = (void *)(lVar3 + -8);
              iVar1 = FUN_013a0a00(0xffffffff,pvVar9);
              if (iVar1 == 1) {
                operator_delete__(pvVar9);
              }
            }
          }
          puVar7 = puVar7 + 6;
        } while (puVar7 != (undefined4 *)(*plVar8 + (long)(int)plVar8[1] * 0x18));
      }
      if ((int)plVar8[3] != 0) {
        puVar7 = (undefined4 *)plVar8[2];
        do {
          if (((*(int *)(*(long *)(puVar7 + 6) + -4) == 0) &&
              (*(int *)(*(long *)(puVar7 + 8) + -4) == 0 && puVar7[0xc] == 0)) &&
             (puVar7[0x10] == 0)) {
            local_70 = (long *)0x26be8a;
            local_68 = 6;
            local_78 = FUN_0121b4a8(&local_70);
                    /* try { // try from 00b77590 to 00b7759b has its CatchHandler @ 00b77668 */
            lVar11 = FUN_0122afdc(lVar10 + 0x10,&local_78);
            if (*(int *)(local_78 + -4) != 0) {
              pvVar9 = (void *)(local_78 + -8);
              iVar1 = FUN_013a0a00(0xffffffff,pvVar9);
              if (iVar1 == 1) {
                operator_delete__(pvVar9);
              }
            }
          }
          else {
            lVar11 = FUN_0122b374(lVar10 + 0x10);
          }
          FUN_00b75d54(&local_70,*puVar7);
          local_a8 = &DAT_002bf363;
          local_a0 = 4;
                    /* try { // try from 00b774ac to 00b774c3 has its CatchHandler @ 00b776a4 */
          lVar2 = FUN_008ad5b4(lVar11 + 0x20,&local_a8);
          uVar4 = FUN_0121b69c(&local_70);
          lVar3 = *(long *)(lVar2 + 8);
          *(undefined8 *)(lVar2 + 8) = uVar4;
          if (*(int *)(lVar3 + -4) != 0) {
            pvVar9 = (void *)(lVar3 + -8);
            iVar1 = FUN_013a0a00(0xffffffff,pvVar9);
            if (iVar1 == 1) {
              operator_delete__(pvVar9);
            }
          }
          FUN_0121c4d4(&local_70);
          if (puVar7[4] != 0) {
            local_b8 = "param";
            local_b0 = 5;
            lVar11 = FUN_008ad5b4(lVar11 + 0x20,&local_b8);
            local_68 = puVar7[4];
            local_70 = (long *)&DAT_002bc31a;
            if (*(long **)(puVar7 + 2) != (long *)0x0) {
              local_70 = *(long **)(puVar7 + 2);
            }
            uVar4 = FUN_0121b4a8(&local_70);
            lVar2 = *(long *)(lVar11 + 8);
            *(undefined8 *)(lVar11 + 8) = uVar4;
            if (*(int *)(lVar2 + -4) != 0) {
              pvVar9 = (void *)(lVar2 + -8);
              iVar1 = FUN_013a0a00(0xffffffff,pvVar9);
              if (iVar1 == 1) {
                operator_delete__(pvVar9);
              }
            }
          }
          puVar7 = puVar7 + 0x12;
        } while (puVar7 != (undefined4 *)(plVar8[2] + (long)(int)plVar8[3] * 0x48));
      }
      plVar8 = plVar8 + 5;
      local_70 = *(long **)(param_1 + 8);
      local_68 = *(int *)(param_1 + 0x10);
    } while (plVar8 != local_70 + (long)local_68 * 5);
  }
  FUN_00b79404(param_1 + 0x20,&local_70);
  return;
}

