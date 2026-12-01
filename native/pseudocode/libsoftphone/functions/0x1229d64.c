// rea decompile_all
// name: FUN_01229d64
// address: 0x1229d64
// body: available
// range: 0x1229d64-0x122a0cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01229d64(long param_1,undefined8 param_2,long *param_3)

{
  long *plVar1;
  long *plVar2;
  int iVar3;
  undefined8 *puVar4;
  long lVar5;
  ushort uVar6;
  long lVar7;
  int *piVar8;
  long lVar9;
  char *pcVar10;
  ushort uVar11;
  int iVar12;
  long lVar13;
  void *pvVar14;
  long lVar15;
  undefined4 *local_b8;
  undefined4 local_b0;
  undefined1 auStack_a8 [16];
  long local_98;
  undefined8 local_90;
  undefined1 auStack_88 [8];
  undefined1 auStack_80 [16];
  char *local_70;
  undefined4 local_68;
  
  FUN_01229748(auStack_88,param_1,param_2);
                    /* try { // try from 01229d9c to 01229dab has its CatchHandler @ 0122a0d0 */
  FUN_012298fc(param_1,auStack_88,param_3);
  iVar12 = *(int *)(param_1 + 0x28);
  lVar15 = (long)iVar12;
  local_98 = 0;
  local_90 = 0;
  if (iVar12 != 0) {
    lVar7 = lVar15 * 8;
    plVar1 = (long *)(param_1 + 0x20);
    do {
      iVar12 = iVar12 + -1;
      lVar7 = lVar7 + -8;
      lVar15 = lVar15 + -1;
      puVar4 = *(undefined8 **)(*plVar1 + lVar7);
      piVar8 = (int *)*puVar4;
      if (piVar8[-1] == 5) {
        iVar3 = *piVar8;
        uVar11 = 0x73;
        uVar6 = (ushort)*(byte *)(piVar8 + 1);
LAB_01229e38:
        if (iVar3 != 0x6e6c6d78 || uVar6 != uVar11) goto LAB_01229ddc;
        plVar2 = puVar4 + 1;
                    /* try { // try from 01229e4c to 01229e57 has its CatchHandler @ 0122a0ec */
        iVar3 = FUN_0122a77c(param_3,plVar2);
        lVar5 = *param_3 + (long)iVar3 * 0x20;
        if (iVar3 != (int)param_3[1]) {
          if (*(int *)(lVar5 + 0x18) == 0) {
            local_70 = "xmlns";
            local_68 = 5;
                    /* try { // try from 01229f68 to 01229f73 has its CatchHandler @ 0122a0cc */
            lVar5 = FUN_008ad5b4(&local_98,&local_70);
            lVar13 = *plVar2;
            if (*(int *)(lVar13 + -4) != 0) {
              FUN_013a0a00(1,lVar13 + -8);
            }
            lVar9 = *(long *)(lVar5 + 8);
            *(long *)(lVar5 + 8) = lVar13;
            if (*(int *)(lVar9 + -4) != 0) {
              pvVar14 = (void *)(lVar9 + -8);
              iVar3 = FUN_013a0a00(0xffffffff,pvVar14);
              if (iVar3 == 1) {
                operator_delete__(pvVar14);
              }
            }
          }
          else {
            local_70 = "xmlns:";
            local_68 = 6;
                    /* try { // try from 01229e94 to 01229e9f has its CatchHandler @ 0122a0d8 */
            FUN_0121c414(auStack_a8,&local_70);
            local_b0 = *(undefined4 *)(lVar5 + 0x18);
            local_b8 = &DAT_002bc31a;
            if (*(undefined4 **)(lVar5 + 0x10) != (undefined4 *)0x0) {
              local_b8 = *(undefined4 **)(lVar5 + 0x10);
            }
                    /* try { // try from 01229eb8 to 01229ee7 has its CatchHandler @ 0122a0dc */
            puVar4 = (undefined8 *)FUN_0121d03c(auStack_a8,&local_b8);
            local_68 = *(undefined4 *)(puVar4 + 1);
            local_70 = "";
            if ((char *)*puVar4 != (char *)0x0) {
              local_70 = (char *)*puVar4;
            }
            lVar5 = FUN_008ad5b4(&local_98,&local_70);
            lVar13 = *plVar2;
            if (*(int *)(lVar13 + -4) != 0) {
              FUN_013a0a00(1,lVar13 + -8);
            }
            lVar9 = *(long *)(lVar5 + 8);
            *(long *)(lVar5 + 8) = lVar13;
            if (*(int *)(lVar9 + -4) != 0) {
              pvVar14 = (void *)(lVar9 + -8);
              iVar3 = FUN_013a0a00(0xffffffff,pvVar14);
              if (iVar3 == 1) {
                operator_delete__(pvVar14);
              }
            }
            FUN_0121c4d4(auStack_a8);
          }
        }
        FUN_008f9df0(plVar1,iVar12,1);
        iVar3 = (int)lVar15;
      }
      else {
        if (5 < piVar8[-1]) {
          iVar3 = *piVar8;
          uVar11 = 0x3a73;
          uVar6 = *(ushort *)(piVar8 + 1);
          goto LAB_01229e38;
        }
LAB_01229ddc:
                    /* try { // try from 01229ddc to 01229de7 has its CatchHandler @ 0122a0f4 */
        FUN_01229b7c(puVar4,auStack_88,param_3);
        iVar3 = iVar12;
      }
    } while (iVar3 != 0);
    if ((int)local_90 != 0) {
      lVar15 = (long)(int)local_90 * 8;
      iVar12 = (int)local_90;
      do {
        lVar15 = lVar15 + -8;
        puVar4 = *(undefined8 **)(local_98 + lVar15);
        pcVar10 = (char *)*puVar4;
        local_70 = "";
        if (pcVar10 != (char *)0x0) {
          local_70 = pcVar10;
        }
        local_68 = *(undefined4 *)(pcVar10 + -4);
                    /* try { // try from 0122a008 to 0122a013 has its CatchHandler @ 0122a0f0 */
        lVar7 = FUN_008ad5b4(plVar1,&local_70);
        lVar5 = puVar4[1];
        if (*(int *)(lVar5 + -4) != 0) {
          FUN_013a0a00(1,lVar5 + -8);
        }
        lVar13 = *(long *)(lVar7 + 8);
        *(long *)(lVar7 + 8) = lVar5;
        if (*(int *)(lVar13 + -4) != 0) {
          pvVar14 = (void *)(lVar13 + -8);
          iVar3 = FUN_013a0a00(0xffffffff,pvVar14);
          if (iVar3 == 1) {
            operator_delete__(pvVar14);
          }
        }
        iVar12 = iVar12 + -1;
      } while (iVar12 != 0);
    }
  }
  if (0 < *(int *)(param_1 + 0x18)) {
    lVar15 = 0;
    do {
                    /* try { // try from 0122a07c to 0122a087 has its CatchHandler @ 0122a0f8 */
      FUN_01229d64(*(undefined8 *)(*(long *)(param_1 + 0x10) + lVar15 * 8),auStack_88,param_3);
      lVar15 = lVar15 + 1;
    } while (lVar15 < *(int *)(param_1 + 0x18));
  }
  FUN_00805638(&local_98);
  FUN_008bf8bc(auStack_80);
  return;
}

