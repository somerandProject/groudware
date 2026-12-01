// rea decompile_all
// name: FUN_00dcae84
// address: 0xdcae84
// body: available
// range: 0xdcae84-0xdcb197 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00dcae84(long param_1,long param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  long lVar7;
  undefined4 *puVar8;
  ulong uVar9;
  long lVar10;
  uint uVar11;
  uint uVar12;
  long *plVar13;
  int local_78 [4];
  undefined2 uStack_66;
  undefined6 uStack_64;
  pthread_mutex_t *local_58;
  
  FUN_0132b0e0(&local_58,param_1 + 0xb8);
  uVar2 = *(uint *)(param_1 + 0x120);
  lVar7 = *(long *)(param_1 + 0x118);
  if ((int)uVar2 < 1) {
    uVar11 = 0;
  }
  else {
    uVar11 = 0;
    uVar12 = uVar2;
    do {
      uVar5 = uVar12 >> 1;
      if (*(int *)(lVar7 + (long)(int)(uVar5 + uVar11) * 0x18) < *(int *)(param_1 + 0x128)) {
        uVar11 = uVar5 + uVar11 + 1;
        uVar5 = uVar12 + ~uVar5;
      }
      uVar12 = uVar5;
    } while (0 < (int)uVar5);
  }
  if ((uVar11 == uVar2) || (*(int *)(lVar7 + (long)(int)uVar11 * 0x18) != *(int *)(param_1 + 0x128))
     ) {
    lVar7 = *(long *)(param_1 + 0x10);
    stack0xffffffffffffff94 = 0;
    local_78[1] = 0;
    local_78[2] = 0;
    uStack_66 = 0;
    uStack_64 = 0;
    local_78[0] = 1;
                    /* try { // try from 00dcaf80 to 00dcaf87 has its CatchHandler @ 00dcb1a0 */
    FUN_0104f834(local_78);
    uVar2 = *(uint *)(lVar7 + 0x18);
    uVar9 = (ulong)uVar2;
    if (uVar2 != 0) {
      lVar10 = (long)local_78[0];
      plVar13 = *(long **)(lVar7 + 0x10);
      do {
        lVar7 = *plVar13;
        puVar1 = &DAT_002bc31a;
        if (*(undefined4 **)(lVar7 + 0x38) != (undefined4 *)0x0) {
          puVar1 = *(undefined4 **)(lVar7 + 0x38);
        }
        iVar6 = (int)(lVar10 - 1U);
        if ((*(int *)(lVar7 + 0x40) == iVar6) &&
           ((iVar6 == 0 ||
            (iVar6 = memcmp(puVar1,(void *)((ulong)local_78 | 4),lVar10 - 1U), iVar6 == 0)))) {
                    /* try { // try from 00dcafe8 to 00dcaff3 has its CatchHandler @ 00dcb19c */
          FUN_0121cbc8(param_2 + 0x30,lVar7 + 0x38,0,0x7fffffff);
          break;
        }
        uVar9 = uVar9 - 1;
        plVar13 = plVar13 + 1;
      } while (uVar9 != 0);
    }
  }
  else {
    lVar7 = lVar7 + (long)(int)uVar11 * 0x18;
    uVar2 = *(uint *)(*(long *)(param_1 + 0x10) + 0x18);
    puVar8 = *(undefined4 **)(lVar7 + 8);
    puVar1 = &DAT_002bc31a;
    if (puVar8 != (undefined4 *)0x0) {
      puVar1 = puVar8;
    }
    if (uVar2 != 0) {
      uVar9 = 0;
      iVar6 = *(int *)(lVar7 + 0x10);
      do {
        lVar7 = *(long *)(*(long *)(*(long *)(param_1 + 0x10) + 0x10) + uVar9 * 8);
        puVar8 = &DAT_002bc31a;
        if (*(undefined4 **)(lVar7 + 0x28) != (undefined4 *)0x0) {
          puVar8 = *(undefined4 **)(lVar7 + 0x28);
        }
        if (iVar6 == *(int *)(lVar7 + 0x30)) {
          lVar10 = (long)iVar6;
          do {
            if (lVar10 == 0) goto LAB_00dcb068;
            bVar3 = *(byte *)((long)puVar1 + lVar10 + -1);
            bVar4 = *(byte *)((long)puVar8 + lVar10 + -1);
            lVar10 = lVar10 + -1;
            uVar11 = bVar3 | 0x20;
            if (0x19 < bVar3 - 0x41) {
              uVar11 = (uint)bVar3;
            }
            uVar12 = bVar4 | 0x20;
            if (0x19 < bVar4 - 0x41) {
              uVar12 = (uint)bVar4;
            }
          } while (uVar11 == uVar12);
        }
        uVar9 = uVar9 + 1;
      } while (uVar9 != uVar2);
    }
    lVar7 = 0;
LAB_00dcb068:
                    /* try { // try from 00dcb06c to 00dcb07b has its CatchHandler @ 00dcb198 */
    FUN_0121c350(local_78,lVar7 + 0x38,0,0x7fffffff);
    FUN_0121cd54(param_2 + 0x30,local_78,0,0x7fffffff);
    FUN_0121c4d4(local_78);
  }
                    /* try { // try from 00dcb09c to 00dcb09f has its CatchHandler @ 00dcb1b8 */
  pthread_mutex_unlock(local_58);
  *(undefined1 *)(param_2 + 0x28) = *(undefined1 *)(param_1 + 0x111);
  uVar2 = *(uint *)(*(long *)(param_1 + 0x10) + 0x18);
  puVar1 = &DAT_002bc31a;
  if (*(undefined4 **)(param_1 + 0xa0) != (undefined4 *)0x0) {
    puVar1 = *(undefined4 **)(param_1 + 0xa0);
  }
  if (uVar2 != 0) {
    uVar9 = 0;
    do {
      lVar7 = *(long *)(*(long *)(*(long *)(param_1 + 0x10) + 0x10) + uVar9 * 8);
      puVar8 = &DAT_002bc31a;
      if (*(undefined4 **)(lVar7 + 0x28) != (undefined4 *)0x0) {
        puVar8 = *(undefined4 **)(lVar7 + 0x28);
      }
      if (*(int *)(param_1 + 0xa8) == *(int *)(lVar7 + 0x30)) {
        lVar10 = (long)*(int *)(param_1 + 0xa8);
        do {
          if (lVar10 == 0) goto LAB_00dcb144;
          bVar3 = *(byte *)((long)puVar1 + lVar10 + -1);
          bVar4 = *(byte *)((long)puVar8 + lVar10 + -1);
          lVar10 = lVar10 + -1;
          uVar11 = bVar3 | 0x20;
          if (0x19 < bVar3 - 0x41) {
            uVar11 = (uint)bVar3;
          }
          uVar12 = bVar4 | 0x20;
          if (0x19 < bVar4 - 0x41) {
            uVar12 = (uint)bVar4;
          }
        } while (uVar11 == uVar12);
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 != uVar2);
  }
  lVar7 = 0;
LAB_00dcb144:
  FUN_0121c350(local_78,lVar7 + 0x38,0,0x7fffffff);
  FUN_0121cd54(param_2 + 0x40,local_78,0,0x7fffffff);
  FUN_0121c4d4(local_78);
  *(undefined1 *)(param_2 + 0x29) = *(undefined1 *)(param_1 + 0x112);
  return;
}

