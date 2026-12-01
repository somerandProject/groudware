// rea decompile_all
// name: FUN_00c0d498
// address: 0xc0d498
// body: available
// range: 0xc0d498-0xc0d733 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c0d498(long param_1,long param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  undefined8 *puVar6;
  long lVar7;
  long *plVar8;
  long lVar9;
  undefined4 *local_98;
  int local_90;
  undefined4 *local_88;
  int local_80;
  undefined8 *local_78;
  char *local_70;
  undefined4 local_68;
  
  param_2 = param_2 + 0xd0;
  plVar8 = (long *)(param_1 + 0x128);
  iVar2 = FUN_00c14018(plVar8,param_2);
  if ((iVar2 == *(int *)(param_1 + 0x130)) ||
     (puVar6 = *(undefined8 **)(*plVar8 + (long)iVar2 * 0x18 + 0x10), puVar6 == (undefined8 *)0x0))
  {
    puVar6 = operator_new(0x10);
    local_70 = (char *)0x0;
    *puVar6 = 0;
    puVar6[1] = 0;
                    /* try { // try from 00c0d508 to 00c0d517 has its CatchHandler @ 00c0d734 */
    local_78 = puVar6;
    FUN_00c0dd20(plVar8,param_2,&local_78);
    puVar1 = local_78;
    if (local_78 != (undefined8 *)0x0) {
      FUN_00b3c518(local_78);
      operator_delete(puVar1);
    }
    local_78 = (undefined8 *)0xffffffffffffffff;
  }
  iVar2 = FUN_00c14614((long *)(param_1 + 0x118),param_2);
  if (iVar2 == *(int *)(param_1 + 0x120)) {
    lVar7 = 0;
  }
  else {
    lVar7 = *(long *)(*(long *)(param_1 + 0x118) + (long)iVar2 * 0x18 + 0x10);
  }
  local_68 = 0xf;
  local_70 = "this->find(key)";
  FUN_0107f7f8(lVar7 == 0,&local_70,"/builds/master/acrobits/ali/src/ali_array_map.h",0x4950000002f)
  ;
  if (*(int *)(param_3 + 1) != 0) {
    plVar8 = (long *)*param_3;
    lVar9 = (long)*(int *)(param_3 + 1) << 4;
    do {
      iVar2 = FUN_0070c664(plVar8,&PTR_s_contactId_013ceed8);
      lVar4 = *plVar8 + (long)iVar2 * 0x28;
      if (iVar2 != (int)plVar8[1]) {
        iVar2 = FUN_0070c664(plVar8,&PTR_s_avatar_013cefb8);
        lVar5 = *plVar8 + (long)iVar2 * 0x28;
        if ((iVar2 == (int)plVar8[1]) || (iVar2 = *(int *)(lVar5 + 0x10), iVar2 == 0)) {
LAB_00c0d69c:
          iVar2 = FUN_0070c664(plVar8,&PTR_s_largeAvatar_013cefc8);
          lVar5 = *plVar8 + (long)iVar2 * 0x28;
          if ((iVar2 != (int)plVar8[1]) && (iVar2 = *(int *)(lVar5 + 0x10), iVar2 != 0)) {
            puVar1 = (undefined8 *)(lVar5 + 0x18);
            if (iVar2 != 1) {
              puVar1 = &DAT_0148bc10;
            }
            if (*(int *)(puVar1 + 1) != 0) {
              local_98 = &DAT_002bc31a;
              if ((undefined4 *)*puVar1 != (undefined4 *)0x0) {
                local_98 = (undefined4 *)*puVar1;
              }
              local_90 = *(int *)(puVar1 + 1);
              uVar3 = FUN_00c1e77c(lVar7,&local_98);
              if ((uVar3 & 1) == 0) goto LAB_00c0d5d8;
            }
          }
        }
        else {
          puVar1 = (undefined8 *)(lVar5 + 0x18);
          if (iVar2 != 1) {
            puVar1 = &DAT_0148bc10;
          }
          if (*(int *)(puVar1 + 1) == 0) goto LAB_00c0d69c;
          local_88 = &DAT_002bc31a;
          if ((undefined4 *)*puVar1 != (undefined4 *)0x0) {
            local_88 = (undefined4 *)*puVar1;
          }
          local_80 = *(int *)(puVar1 + 1);
          uVar3 = FUN_00c1e77c(lVar7,&local_88);
          if ((uVar3 & 1) != 0) goto LAB_00c0d69c;
LAB_00c0d5d8:
          puVar1 = (undefined8 *)(lVar4 + 0x18);
          if (*(int *)(lVar4 + 0x10) != 1) {
            puVar1 = &DAT_0148bc10;
          }
          FUN_00b3f954(puVar6,puVar1,0);
        }
      }
      plVar8 = plVar8 + 2;
      lVar9 = lVar9 + -0x10;
    } while (lVar9 != 0);
  }
  return;
}

