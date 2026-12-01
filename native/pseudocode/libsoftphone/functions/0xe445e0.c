// rea decompile_all
// name: FUN_00e445e0
// address: 0xe445e0
// body: available
// range: 0xe445e0-0xe44987 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00e44854) */
/* WARNING: Removing unreachable block (ram,0x00e44864) */
/* WARNING: Removing unreachable block (ram,0x00e44874) */
/* WARNING: Removing unreachable block (ram,0x00e44878) */
/* WARNING: Removing unreachable block (ram,0x00e4487c) */
/* WARNING: Removing unreachable block (ram,0x00e44890) */
/* WARNING: Removing unreachable block (ram,0x00e4489c) */

undefined8 FUN_00e445e0(int *param_1,undefined8 param_2,long param_3)

{
  long *plVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  void *pvVar5;
  uint uVar6;
  ulong uVar7;
  undefined4 *puVar8;
  long lVar9;
  undefined8 *puVar10;
  ulong uVar11;
  long lVar12;
  long *plVar13;
  long *plVar14;
  undefined8 uVar15;
  char *local_d8;
  undefined4 local_d0;
  long *local_c8;
  undefined4 *local_c0;
  undefined8 uStack_b8;
  char *local_b0;
  undefined4 local_a8;
  char *local_a0;
  undefined4 local_98;
  char *local_90;
  undefined4 local_88;
  undefined4 *local_80;
  int iStack_78;
  undefined4 uStack_74;
  
  local_90 = "Headers";
  local_88 = 7;
  lVar3 = FUN_0081a9b4(param_3 + 0x10,&local_90);
  local_a0 = "Proxy-Authenticate-List";
  if (*param_1 != 1) {
    local_a0 = "WWW-Authenticate-List";
  }
  local_98 = 0x17;
  if (*param_1 != 1) {
    local_98 = 0x15;
  }
  lVar3 = FUN_0081a9b4(lVar3 + 0x10,&local_a0);
  plVar13 = (long *)(param_1 + 8);
  lVar9 = *plVar13;
  uVar6 = param_1[10];
  uVar7 = (ulong)uVar6;
  if (uVar6 != 0) {
    if (uVar6 == 1) {
      uVar11 = 0;
    }
    else {
      uVar11 = uVar7 & 0xfffffffe;
      plVar14 = (long *)(lVar9 + 0x18);
      uVar4 = uVar11;
      do {
        uVar4 = uVar4 - 2;
        lVar12 = *plVar14;
        *(undefined4 *)(plVar14[-2] + 0x10) = 0;
        *(undefined4 *)(lVar12 + 0x10) = 0;
        plVar14 = plVar14 + 4;
      } while (uVar4 != 0);
      if (uVar11 == uVar7) goto LAB_00e446d4;
    }
    lVar12 = uVar7 - uVar11;
    plVar14 = (long *)(lVar9 + uVar11 * 0x10 + 8);
    do {
      lVar12 = lVar12 + -1;
      *(undefined4 *)(*plVar14 + 0x10) = 0;
      plVar14 = plVar14 + 2;
    } while (lVar12 != 0);
  }
LAB_00e446d4:
  if (*(int *)(lVar3 + 0x18) != 0) {
    uVar7 = 0;
    do {
      lVar12 = *(long *)(*(long *)(lVar3 + 0x10) + uVar7 * 8);
      local_b0 = "method";
      local_a8 = 6;
      lVar9 = FUN_008ad5b4(lVar12 + 0x20,&local_b0);
      puVar8 = *(undefined4 **)(lVar9 + 8);
      local_80 = &DAT_002bc31a;
      if (puVar8 != (undefined4 *)0x0) {
        local_80 = puVar8;
      }
      iStack_78 = puVar8[-1];
      iVar2 = FUN_00e45264(plVar13,&local_80);
      if ((iVar2 == param_1[10]) ||
         (plVar14 = *(long **)(*plVar13 + (long)iVar2 * 0x10 + 8), plVar14 == (long *)0x0)) {
        uStack_b8 = CONCAT44(uStack_74,iStack_78);
        local_c0 = local_80;
        uVar4 = FUN_00e45b44(&local_c0);
        if ((uVar4 & 1) != 0) {
          uVar15 = *(undefined8 *)(param_1 + 2);
          pvVar5 = operator_new(0x140);
                    /* try { // try from 00e447b4 to 00e447bf has its CatchHandler @ 00e449c0 */
          FUN_00e45404(pvVar5,*param_1,uVar15,param_1 + 4);
                    /* try { // try from 00e447c0 to 00e447c7 has its CatchHandler @ 00e449a4 */
          plVar14 = operator_new(0x18);
          plVar14[1] = 0;
          plVar14[2] = 0;
          *plVar14 = (long)pvVar5;
                    /* try { // try from 00e447dc to 00e447eb has its CatchHandler @ 00e44988 */
          local_c8 = plVar14;
          FUN_00e449d4(plVar13,&local_80,&local_c8);
          plVar1 = local_c8;
          if (local_c8 != (long *)0x0) {
            *(undefined4 *)(local_c8 + 2) = 0;
            pvVar5 = (void *)local_c8[1];
            if (*(int *)((long)local_c8 + 0x14) != 0) {
              memset(pvVar5,0,(long)*(int *)((long)local_c8 + 0x14) << 3);
              pvVar5 = (void *)plVar1[1];
            }
            if (pvVar5 != (void *)0x0) {
              operator_delete__(pvVar5);
            }
            plVar1[2] = 0x3fffffff7fffffff;
            plVar1[1] = -1;
            if ((long *)*plVar1 != (long *)0x0) {
              (**(code **)(*(long *)*plVar1 + 8))();
            }
            operator_delete(plVar1);
          }
          local_c8 = (long *)0xffffffffffffffff;
          goto LAB_00e448b4;
        }
      }
      else {
LAB_00e448b4:
        local_d8 = "Params";
        local_d0 = 6;
        uVar15 = FUN_0081a9b4(lVar12 + 0x10,&local_d8);
        iVar2 = (int)plVar14[2];
        if (iVar2 == *(int *)((long)plVar14 + 0x14)) {
          FUN_00cbb460(plVar14 + 1,(long)iVar2,0,uVar15,1);
        }
        else {
          *(undefined8 *)(plVar14[1] + (long)iVar2 * 8) = uVar15;
          *(int *)(plVar14 + 2) = iVar2 + 1;
        }
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 != *(uint *)(lVar3 + 0x18));
    uVar6 = param_1[10];
  }
  if (uVar6 == 0) {
    uVar15 = 0;
  }
  else {
    uVar7 = 0;
    uVar15 = 0;
    lVar3 = 8;
    do {
      puVar10 = *(undefined8 **)(*plVar13 + lVar3);
      iStack_78 = *(int *)(puVar10 + 2);
      if (iStack_78 != 0) {
        local_80 = (undefined4 *)puVar10[1];
        uVar4 = (**(code **)(*(long *)*puVar10 + 0x20))((long *)*puVar10,param_2,&local_80);
        if ((uVar4 & 1) != 0) {
          uVar15 = 1;
        }
      }
      uVar7 = uVar7 + 1;
      lVar3 = lVar3 + 0x10;
    } while (uVar7 != (uint)param_1[10]);
  }
  return uVar15;
}

