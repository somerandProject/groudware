// rea decompile_all
// name: FUN_009c8f3c
// address: 0x9c8f3c
// body: available
// range: 0x9c8f3c-0x9c92b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_009c8f3c(undefined8 param_1,char *param_2,long param_3)

{
  short *psVar1;
  undefined4 *puVar2;
  undefined4 *__s2;
  undefined4 *__s2_00;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  ulong uVar10;
  int *piVar11;
  undefined4 *local_140;
  undefined8 local_138;
  short *local_130;
  int local_128 [2];
  undefined1 auStack_120 [16];
  undefined1 auStack_110 [16];
  undefined1 auStack_100 [16];
  undefined1 auStack_f0 [16];
  undefined1 auStack_e0 [16];
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [16];
  undefined1 auStack_b0 [16];
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [16];
  undefined4 *local_70;
  undefined4 local_68;
  
  if (*param_2 == '\0') {
    return 0;
  }
  if (param_2[0x50] == '\0') {
    bVar6 = true;
    iVar8 = *(int *)(param_2 + 0x38);
  }
  else {
    FUN_00788c6c(&local_130,param_3);
    local_68 = 0;
    local_140 = (undefined4 *)((long)&local_138 + 4);
    local_138 = 0;
                    /* try { // try from 009c8f98 to 009c8fa3 has its CatchHandler @ 009c92e4 */
    local_70 = local_140;
    FUN_0096bb34(&local_130,&local_70);
    FUN_0121c4d4(&local_140);
    if (local_128[0] < 3) {
      bVar6 = false;
    }
    else {
      psVar1 = (short *)&DAT_002bc31a;
      if (local_130 != (short *)0x0) {
        psVar1 = local_130;
      }
      bVar6 = *psVar1 == 0x786e && (char)psVar1[1] == ':';
    }
    FUN_006b7208(auStack_80);
    FUN_0121c4d4(auStack_90);
    FUN_0121c4d4(auStack_a0);
    FUN_0121c4d4(auStack_b0);
    FUN_0121c4d4(auStack_c0);
    FUN_0121c4d4(auStack_d0);
    FUN_0121c4d4(auStack_e0);
    FUN_0121c4d4(auStack_f0);
    FUN_0121c4d4(auStack_100);
    FUN_0121c4d4(auStack_110);
    FUN_0121c4d4(auStack_120);
    FUN_0121c4d4(&local_130);
    if (bVar6) {
      return 1;
    }
    bVar6 = param_2[0x50] == '\0';
    iVar8 = *(int *)(param_2 + 0x38);
  }
  if ((iVar8 == 0) && (bVar6)) {
    return 1;
  }
  FUN_0121c350(&local_70,param_3 + 0xa0,0,0x7fffffff);
                    /* try { // try from 009c90b4 to 009c90c3 has its CatchHandler @ 009c92d0 */
  FUN_010832b0(&local_130,&local_70);
  FUN_0121c4d4(&local_70);
                    /* try { // try from 009c90d0 to 009c90e3 has its CatchHandler @ 009c92c4 */
  FUN_0121c350(&local_140,local_128,0,0x7fffffff);
  FUN_0121c4d4(local_128);
  iVar8 = (int)local_138;
  if (6 < (int)local_138) {
    puVar2 = &DAT_002bc31a;
    if (local_140 != (undefined4 *)0x0) {
      puVar2 = local_140;
    }
    local_130 = (short *)((long)puVar2 + (ulong)((int)local_138 - 6));
    local_128[0] = 6;
                    /* try { // try from 009c9120 to 009c912b has its CatchHandler @ 009c92b8 */
    FUN_0121cc9c(&local_140,&local_130);
    iVar8 = (int)local_138;
  }
  uVar10 = (ulong)*(uint *)(param_2 + 0x38);
  puVar2 = &DAT_002bc31a;
  if (*(undefined4 **)(param_3 + 0x30) != (undefined4 *)0x0) {
    puVar2 = *(undefined4 **)(param_3 + 0x30);
  }
  __s2 = &DAT_002bc31a;
  if (*(undefined4 **)(param_3 + 0x40) != (undefined4 *)0x0) {
    __s2 = *(undefined4 **)(param_3 + 0x40);
  }
  __s2_00 = &DAT_002bc31a;
  if (local_140 != (undefined4 *)0x0) {
    __s2_00 = local_140;
  }
  if (0 < (int)*(uint *)(param_2 + 0x38)) {
    iVar4 = *(int *)(param_3 + 0x38);
    iVar5 = *(int *)(param_3 + 0x48);
    piVar11 = (int *)(*(long *)(param_2 + 0x30) + 0x20);
    do {
      if (piVar11[-4] == 0) {
        if ((iVar4 != 0) && (piVar11[4] == iVar4)) {
          puVar3 = &DAT_002bc31a;
          if (*(undefined4 **)(piVar11 + 2) != (undefined4 *)0x0) {
            puVar3 = *(undefined4 **)(piVar11 + 2);
          }
          iVar7 = memcmp(puVar3,puVar2,(long)iVar4);
          if (iVar7 == 0) {
            puVar3 = &DAT_002bc31a;
            if (*(undefined4 **)(piVar11 + 6) != (undefined4 *)0x0) {
              puVar3 = *(undefined4 **)(piVar11 + 6);
            }
            if (piVar11[8] == iVar5) {
              if (iVar5 != 0) {
                iVar7 = memcmp(puVar3,__s2,(long)iVar5);
                goto joined_r0x009c927c;
              }
              goto LAB_009c9280;
            }
          }
        }
      }
      else if ((piVar11[4] == 0) || (iVar4 == 0)) {
LAB_009c91f0:
        puVar3 = &DAT_002bc31a;
        if (*(undefined4 **)(piVar11 + -2) != (undefined4 *)0x0) {
          puVar3 = *(undefined4 **)(piVar11 + -2);
        }
        if (iVar8 <= *piVar11) {
          if (iVar8 != 0) {
            iVar7 = memcmp((void *)((long)puVar3 + ((long)*piVar11 - (long)iVar8)),__s2_00,
                           (long)iVar8);
joined_r0x009c927c:
            if (iVar7 != 0) goto LAB_009c9180;
          }
LAB_009c9280:
          uVar9 = 1;
          goto LAB_009c928c;
        }
      }
      else if (piVar11[4] == iVar4) {
        puVar3 = &DAT_002bc31a;
        if (*(undefined4 **)(piVar11 + 2) != (undefined4 *)0x0) {
          puVar3 = *(undefined4 **)(piVar11 + 2);
        }
        iVar7 = memcmp(puVar3,puVar2,(long)iVar4);
        if (iVar7 == 0) {
          puVar3 = &DAT_002bc31a;
          if (*(undefined4 **)(piVar11 + 6) != (undefined4 *)0x0) {
            puVar3 = *(undefined4 **)(piVar11 + 6);
          }
          if ((piVar11[8] == iVar5) &&
             ((iVar5 == 0 || (iVar7 = memcmp(puVar3,__s2,(long)iVar5), iVar7 == 0))))
          goto LAB_009c91f0;
        }
      }
LAB_009c9180:
      uVar10 = uVar10 - 1;
      piVar11 = piVar11 + 0x12;
    } while (uVar10 != 0);
  }
  uVar9 = 0;
LAB_009c928c:
  FUN_0121c4d4(&local_140);
  return uVar9;
}

