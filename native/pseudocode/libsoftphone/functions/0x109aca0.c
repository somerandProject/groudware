// rea decompile_all
// name: FUN_0109aca0
// address: 0x109aca0
// body: available
// range: 0x109aca0-0x109afcb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0109aca0(long *param_1,undefined8 *param_2,undefined8 *param_3,char *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  ulong uVar5;
  uint uVar6;
  long lVar7;
  undefined8 uVar8;
  undefined4 *puVar9;
  undefined4 *local_80;
  int local_78;
  undefined1 local_74 [4];
  undefined4 *local_70;
  int iStack_68;
  undefined4 uStack_64;
  undefined4 *local_60;
  ulong uStack_58;
  undefined8 local_48;
  
  *param_4 = '\0';
  lVar7 = *param_1;
  local_80 = (undefined4 *)local_74;
  local_78 = 0;
  local_74[0] = 0;
  if (*(int *)(lVar7 + 0x18) != 0) {
    uVar6 = *(uint *)((long)param_1 + 0xc);
    if (uVar6 == 0) {
      uVar6 = *(uint *)(lVar7 + 4);
      *(uint *)((long)param_1 + 0xc) = uVar6;
      if (uVar6 == 0) goto LAB_0109af94;
    }
    if (uVar6 == 0x2d) {
                    /* try { // try from 0109ad08 to 0109ad5f has its CatchHandler @ 0109afd0 */
      FUN_0121d138(&local_80,0x2d,1);
      puVar9 = (undefined4 *)*param_1;
      iVar2 = puVar9[2];
      iVar3 = puVar9[6];
      if (iVar2 < 2) {
        iVar2 = 1;
      }
      iVar1 = iVar3;
      if (iVar2 <= iVar3) {
        iVar1 = iVar2;
      }
      puVar9[6] = iVar3 - iVar1;
      *(long *)(puVar9 + 4) = *(long *)(puVar9 + 4) + (long)iVar1;
      uStack_58 = *(ulong *)(puVar9 + 6);
      local_60 = *(undefined4 **)(puVar9 + 4);
      puVar9[1] = *puVar9;
      uVar4 = FUN_012238e0(puVar9 + 1,&local_60);
      puVar9[2] = uVar4;
      uVar6 = 0;
      lVar7 = *param_1;
      *(int *)(param_1 + 1) = (int)param_1[1] + 1;
      *(undefined4 *)((long)param_1 + 0xc) = 0;
    }
    iVar2 = *(int *)(lVar7 + 0x18);
    while (iVar2 != 0) {
      if (uVar6 == 0) {
        uVar6 = *(uint *)(lVar7 + 4);
        *(uint *)((long)param_1 + 0xc) = uVar6;
        if (uVar6 == 0) break;
      }
      if (uVar6 - 0x30 < 10) {
                    /* try { // try from 0109adc4 to 0109aeff has its CatchHandler @ 0109afd4 */
        FUN_0121d138(&local_80,uVar6,1);
        puVar9 = (undefined4 *)*param_1;
        iVar2 = puVar9[2];
        iVar3 = puVar9[6];
        if (iVar2 < 2) {
          iVar2 = 1;
        }
        iVar1 = iVar3;
        if (iVar2 <= iVar3) {
          iVar1 = iVar2;
        }
        puVar9[6] = iVar3 - iVar1;
        *(long *)(puVar9 + 4) = *(long *)(puVar9 + 4) + (long)iVar1;
        uStack_58 = *(ulong *)(puVar9 + 6);
        local_60 = *(undefined4 **)(puVar9 + 4);
        puVar9[1] = *puVar9;
        uVar4 = FUN_012238e0(puVar9 + 1,&local_60);
      }
      else if (uVar6 == 0x2e) {
        if (*param_4 != '\0') goto LAB_0109af94;
        *param_4 = '\x01';
        FUN_0121d138(&local_80,0x2e,1);
        puVar9 = (undefined4 *)*param_1;
        iVar2 = puVar9[2];
        iVar3 = puVar9[6];
        if (iVar2 < 2) {
          iVar2 = 1;
        }
        iVar1 = iVar3;
        if (iVar2 <= iVar3) {
          iVar1 = iVar2;
        }
        puVar9[6] = iVar3 - iVar1;
        *(long *)(puVar9 + 4) = *(long *)(puVar9 + 4) + (long)iVar1;
        uStack_58 = *(ulong *)(puVar9 + 6);
        local_60 = *(undefined4 **)(puVar9 + 4);
        puVar9[1] = *puVar9;
        uVar4 = FUN_012238e0(puVar9 + 1,&local_60);
      }
      else {
        if ((uVar6 & 0xffffffdf) != 0x45) break;
        if (*param_4 == '\0') goto LAB_0109af94;
        FUN_0121d138(&local_80,uVar6,1);
        puVar9 = (undefined4 *)*param_1;
        iVar2 = puVar9[2];
        iVar3 = puVar9[6];
        if (iVar2 < 2) {
          iVar2 = 1;
        }
        iVar1 = iVar3;
        if (iVar2 <= iVar3) {
          iVar1 = iVar2;
        }
        puVar9[6] = iVar3 - iVar1;
        *(long *)(puVar9 + 4) = *(long *)(puVar9 + 4) + (long)iVar1;
        uStack_58 = *(ulong *)(puVar9 + 6);
        local_60 = *(undefined4 **)(puVar9 + 4);
        puVar9[1] = *puVar9;
        uVar4 = FUN_012238e0(puVar9 + 1,&local_60);
      }
      puVar9[2] = uVar4;
      uVar6 = 0;
      lVar7 = *param_1;
      *(int *)(param_1 + 1) = (int)param_1[1] + 1;
      *(undefined4 *)((long)param_1 + 0xc) = 0;
      iVar2 = *(int *)(lVar7 + 0x18);
    }
    if (local_78 != 0) {
      if (*param_4 != '\0') {
        local_60 = (undefined4 *)0x0;
        uStack_58 = uStack_58 & 0xffffffff00000000;
        puVar9 = &DAT_002bc31a;
        if (local_80 != (undefined4 *)0x0) {
          puVar9 = local_80;
        }
                    /* try { // try from 0109af30 to 0109af37 has its CatchHandler @ 0109afcc */
        FUN_012379c8(&local_60,puVar9);
        uVar8 = 1;
        *param_3 = local_60;
        goto LAB_0109af98;
      }
      local_48 = 0;
      local_70 = &DAT_002bc31a;
      if (local_80 != (undefined4 *)0x0) {
        local_70 = local_80;
      }
      uStack_58 = CONCAT44(uStack_64,local_78);
                    /* try { // try from 0109af70 to 0109af87 has its CatchHandler @ 0109afd0 */
      iStack_68 = local_78;
      local_60 = local_70;
      uVar5 = FUN_01051e1c(&local_48,0x8000000000000000,0x7fffffffffffffff,&local_60,&local_70);
      if (((uVar5 & 1) != 0) && (iStack_68 == 0)) {
        uVar8 = 1;
        *param_2 = local_48;
        goto LAB_0109af98;
      }
    }
  }
LAB_0109af94:
  uVar8 = 0;
LAB_0109af98:
  FUN_0121c4d4(&local_80);
  return uVar8;
}

