// rea decompile_all
// name: FUN_00ddf75c
// address: 0xddf75c
// body: available
// range: 0xddf75c-0xddfaa7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xddf920 to 0xdd7830 FUN_00dd7830 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ddf75c(long param_1,undefined8 param_2,long *param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  long *plVar4;
  long *plVar5;
  ulong uVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  uint uVar11;
  undefined4 *puVar12;
  int iVar13;
  void *pvVar14;
  undefined *local_b8;
  undefined4 local_b0;
  undefined1 *local_a8;
  undefined4 local_a0;
  undefined4 *local_98;
  undefined4 local_90;
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [16];
  char *local_68;
  undefined8 local_60;
  undefined *local_58;
  undefined4 local_50;
  void *local_48;
  long *local_40;
  undefined4 local_38;
  
  uVar3 = *(uint *)(param_1 + 0x6bc);
  iVar1 = (*(int *)(param_1 + 0x6b8) - uVar3) + 0x80;
  iVar13 = (int)uVar3 % 0x80;
  iVar2 = 0x80 - iVar13;
  if (iVar1 <= 0x80 - iVar13) {
    iVar2 = iVar1;
  }
  uVar11 = uVar3;
  if ((iVar2 == 0) &&
     (iVar1 = *(int *)(param_1 + 0x6b8) + 1, *(int *)(param_1 + 0x6b8) = iVar1, iVar1 == 0x80)) {
    uVar11 = uVar3 - 0x80;
    *(undefined4 *)(param_1 + 0x6b8) = 0;
    uVar3 = uVar3 - 1;
    if (-1 < (int)uVar11) {
      uVar3 = uVar11;
    }
    iVar13 = uVar11 - (uVar3 & 0xffffff80);
  }
  *(char **)(param_1 + (long)iVar13 * 8 + 0x6c0) = "serverRequestACK";
  pvVar14 = *(void **)(param_1 + 0x2c8);
  *(uint *)(param_1 + 0x6bc) = uVar11 + 1;
  if (pvVar14 != (void *)0x0) {
    *(undefined8 *)(param_1 + 0x2c8) = 0;
    FUN_0122c6f4(pvVar14);
    operator_delete(pvVar14);
    FUN_0109ef70(param_1 + 0x2d0);
    FUN_0109ef70(param_1 + 0x2e0);
    if (*(int *)(param_1 + 0x2b0) == 1) {
      *(undefined4 *)(param_1 + 0x2b0) = 0;
      if (*(uint *)(param_1 + 0x100) < 2) {
        uVar6 = FUN_00ddcdcc(param_1,param_1 + 0x318,*param_3);
        if ((uVar6 & 1) != 0) {
          FUN_00dd7830(param_1,2);
          return;
        }
        local_50 = 4;
        local_58 = &DAT_0029a3d5;
        lVar7 = FUN_0081a9b4(*param_3 + 0x10,&local_58);
        uVar8 = FUN_01108114(1);
        iVar1 = *(int *)(*(long *)(lVar7 + 8) + -4);
        local_60 = 0xa0a0000002f;
        local_68 = "/builds/master/acrobits/siplib/src/Sip_Call.cpp";
        if (iVar1 == 0) {
          local_38 = 0x21;
          local_40 = (long *)0x2ca957;
        }
        else {
          local_38 = 0x2b;
          local_40 = (long *)0x29d13a;
          FUN_0121c414(auStack_88,&local_40);
          puVar12 = *(undefined4 **)(lVar7 + 8);
          local_98 = &DAT_002bc31a;
          if (puVar12 != (undefined4 *)0x0) {
            local_98 = puVar12;
          }
          local_90 = puVar12[-1];
                    /* try { // try from 00ddf9f4 to 00ddf9ff has its CatchHandler @ 00ddfab0 */
          uVar9 = FUN_0121d03c(auStack_88,&local_98);
          local_a8 = &DAT_00273027;
          local_a0 = 2;
          local_b8 = &DAT_002ad897;
          local_b0 = 1;
                    /* try { // try from 00ddfa28 to 00ddfa33 has its CatchHandler @ 00ddfaa8 */
          puVar10 = (undefined8 *)FUN_0121d5e4(uVar9,&local_a8,&local_b8);
          local_38 = *(undefined4 *)(puVar10 + 1);
          local_40 = (long *)&DAT_002bc31a;
          if ((long *)*puVar10 != (long *)0x0) {
            local_40 = (long *)*puVar10;
          }
        }
                    /* try { // try from 00ddfa5c to 00ddfa67 has its CatchHandler @ 00ddfacc */
        FUN_0121c414(auStack_78,&local_40);
                    /* try { // try from 00ddfa68 to 00ddfa7f has its CatchHandler @ 00ddfab8 */
        FUN_00dd7ce0(param_1,1,uVar8,&local_68,auStack_78);
        FUN_0121c4d4(auStack_78);
        if (iVar1 != 0) {
          FUN_0121c4d4(auStack_88);
        }
      }
      else if ((*(uint *)(param_1 + 0x100) == 2) && (*(long *)(param_1 + 0x310) == 0)) {
        uVar6 = FUN_00ddcdcc(param_1,param_1 + 0x318,*param_3);
        if ((uVar6 & 1) == 0) {
          FUN_00ddc110(param_1 + 0x318);
        }
        FUN_0109f05c(param_1 + 0x338);
      }
    }
    else if (*(int *)(param_1 + 0x2b0) == 3) {
      local_48 = *(void **)(param_1 + 0x308);
      *(undefined4 *)(param_1 + 0x2b0) = 0;
      if (local_48 != (void *)0x0) {
        *(undefined8 *)(param_1 + 0x308) = 0;
                    /* try { // try from 00ddf850 to 00ddf877 has its CatchHandler @ 00ddfae4 */
        FUN_00dd7ee4(&local_40,*(undefined8 *)(param_1 + 0x5c8),&local_48,param_1,&LAB_00dd80fc,0,
                     &LAB_00dd8668,0);
        plVar4 = local_40;
        local_40 = (long *)0x0;
        plVar5 = *(long **)(param_1 + 0x360);
        *(long **)(param_1 + 0x360) = plVar4;
        if (((plVar5 != plVar4) && (plVar5 != (long *)0x0)) &&
           ((**(code **)(*plVar5 + 8))(), local_40 != (long *)0x0)) {
          (**(code **)(*local_40 + 8))();
        }
        pvVar14 = local_48;
        local_40 = (long *)0xffffffffffffffff;
        if (local_48 != (void *)0x0) {
          FUN_0122c6f4(local_48);
          operator_delete(pvVar14);
        }
        *(undefined4 *)(param_1 + 0x2b0) = 1;
      }
    }
  }
  return;
}

