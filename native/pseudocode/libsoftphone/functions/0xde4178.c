// rea decompile_all
// name: FUN_00de4178
// address: 0xde4178
// body: available
// range: 0xde4178-0xde4433 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00de4178(undefined8 *param_1,long param_2)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  void *__s1;
  char *pcVar5;
  long lVar6;
  undefined8 *puVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  undefined8 *puVar11;
  char *local_90;
  undefined4 local_88;
  char *local_80;
  undefined4 local_78;
  char *local_70;
  undefined4 local_68;
  
  lVar6 = *(long *)(param_2 + 0xc0);
  param_1[1] = 0;
  local_80 = "Headers";
  local_78 = 7;
  *(undefined1 *)((long)param_1 + 0xc) = 0;
  *param_1 = (undefined1 *)((long)param_1 + 0xc);
  local_90 = "Replaces";
  local_88 = 8;
                    /* try { // try from 00de41dc to 00de41e7 has its CatchHandler @ 00de443c */
  lVar6 = FUN_0122be78(lVar6 + 0x10,&local_80,&local_90);
  if (lVar6 == 0) {
    return;
  }
  uVar4 = *(uint *)(lVar6 + 0x28);
  lVar9 = *(long *)(lVar6 + 0x20);
  if (uVar4 == 0) {
    uVar10 = 0;
LAB_00de4250:
    if ((uint)uVar10 == uVar4) goto LAB_00de4258;
    lVar9 = *(long *)(lVar9 + (long)(int)(uint)uVar10 * 8);
  }
  else {
    uVar10 = 0;
    do {
      __s1 = (void *)**(undefined8 **)(lVar9 + uVar10 * 8);
      iVar1 = *(int *)((long)__s1 + -4);
      bVar2 = iVar1 == 7;
      iVar3 = iVar1;
      if (6 < iVar1) {
        iVar3 = 7;
      }
      if (iVar3 != 0) {
        iVar3 = memcmp(__s1,"call-id",(long)iVar3);
        bVar2 = false;
        if (iVar3 == 0) {
          bVar2 = iVar1 == 7;
        }
      }
      if (bVar2) goto LAB_00de4250;
      uVar10 = uVar10 + 1;
    } while (uVar4 != uVar10);
LAB_00de4258:
    lVar9 = 0;
  }
  local_70 = "Params";
  local_68 = 6;
                    /* try { // try from 00de427c to 00de428b has its CatchHandler @ 00de4438 */
  uVar4 = FUN_0122bc3c((long *)(lVar6 + 0x10),&local_70,0xffffffff);
  if ((int)uVar4 < 0) {
    return;
  }
  lVar6 = *(long *)(*(long *)(lVar6 + 0x10) + (ulong)uVar4 * 8);
  if (lVar6 == 0) {
    return;
  }
  uVar4 = *(uint *)(lVar6 + 0x28);
  puVar7 = *(undefined8 **)(lVar6 + 0x20);
  if (uVar4 == 0) {
    lVar6 = 0;
  }
  else {
    lVar6 = 0;
    uVar10 = (ulong)uVar4;
    puVar11 = puVar7;
    do {
      iVar1 = *(int *)((long)*(void **)*puVar11 + -4);
      bVar2 = iVar1 == 8;
      iVar3 = iVar1;
      if (7 < iVar1) {
        iVar3 = 8;
      }
      if (iVar3 != 0) {
        iVar3 = memcmp(*(void **)*puVar11,"from-tag",(long)iVar3);
        bVar2 = false;
        if (iVar3 == 0) {
          bVar2 = iVar1 == 8;
        }
      }
      if (bVar2) {
        if ((int)uVar10 != 0) {
          lVar6 = *(long *)((long)puVar7 + (lVar6 >> 0x1d));
          goto joined_r0x00de4324;
        }
        break;
      }
      lVar6 = lVar6 + 0x100000000;
      uVar10 = uVar10 - 1;
      puVar11 = puVar11 + 1;
    } while (uVar10 != 0);
    lVar6 = 0;
joined_r0x00de4324:
    if (uVar4 != 0) {
      uVar10 = 0;
      while( true ) {
        iVar1 = *(int *)((long)*(void **)puVar7[uVar10] + -4);
        bVar2 = iVar1 == 6;
        iVar3 = iVar1;
        if (5 < iVar1) {
          iVar3 = 6;
        }
        if (iVar3 != 0) {
          iVar3 = memcmp(*(void **)puVar7[uVar10],"to-tag",(long)iVar3);
          bVar2 = false;
          if (iVar3 == 0) {
            bVar2 = iVar1 == 6;
          }
        }
        if (bVar2) break;
        uVar10 = uVar10 + 1;
        if (uVar4 == uVar10) {
          return;
        }
      }
      goto LAB_00de432c;
    }
  }
  uVar10 = 0;
LAB_00de432c:
  if (((((uint)uVar10 != uVar4) && (lVar6 != 0)) && (lVar9 != 0)) &&
     (lVar8 = puVar7[(int)(uint)uVar10], lVar8 != 0)) {
    pcVar5 = *(char **)(lVar9 + 8);
    local_70 = "";
    if (pcVar5 != (char *)0x0) {
      local_70 = pcVar5;
    }
    local_68 = *(undefined4 *)(pcVar5 + -4);
                    /* try { // try from 00de4364 to 00de43b7 has its CatchHandler @ 00de4434 */
    FUN_0121d03c(param_1,&local_70);
    pcVar5 = *(char **)(lVar8 + 8);
    local_70 = "";
    if (pcVar5 != (char *)0x0) {
      local_70 = pcVar5;
    }
    local_68 = *(undefined4 *)(pcVar5 + -4);
    FUN_0121d03c(param_1,&local_70);
    pcVar5 = *(char **)(lVar6 + 8);
    local_70 = "";
    if (pcVar5 != (char *)0x0) {
      local_70 = pcVar5;
    }
    local_68 = *(undefined4 *)(pcVar5 + -4);
    FUN_0121d03c(param_1,&local_70);
  }
  return;
}

