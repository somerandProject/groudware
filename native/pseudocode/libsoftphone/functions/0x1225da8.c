// rea decompile_all
// name: FUN_01225da8
// address: 0x1225da8
// body: available
// range: 0x1225da8-0x122602f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01225da8(long *param_1,uint param_2,undefined8 param_3,long param_4)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  undefined1 *puVar4;
  char *pcVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  long lVar8;
  long lVar9;
  undefined1 *local_78;
  undefined4 local_70;
  undefined1 local_6c [4];
  undefined1 *local_68;
  undefined1 auStack_60 [7];
  undefined1 local_59;
  undefined7 uStack_58;
  bool local_51;
  
  if (*(uint *)(param_1 + 1) == param_2) {
    lVar8 = *param_1;
    puVar6 = (undefined8 *)(lVar8 + (long)(int)param_2 * 0x28);
    *(undefined4 *)(puVar6 + 1) = 0;
    *(undefined1 *)((long)puVar6 + 0xc) = 0;
    *puVar6 = (undefined1 *)((long)puVar6 + 0xc);
    FUN_0121c688(puVar6,param_4);
    puVar7 = puVar6 + 2;
    *puVar7 = 0;
    puVar6[3] = 0;
    *(undefined8 *)((long)puVar6 + 0x1f) = 0;
    *(undefined1 *)((long)puVar6 + 0x27) = 1;
    if (*(char *)(param_4 + 0x27) == '\0') {
      puVar4 = (undefined1 *)(lVar8 + (long)(int)param_2 * 0x28 + 0x1c);
      *puVar4 = 0;
      *puVar7 = puVar4;
      FUN_0121c688(puVar7,param_4 + 0x10);
      *(undefined1 *)((long)puVar6 + 0x27) = 0;
    }
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  }
  else {
    local_78 = local_6c;
    local_70 = 0;
    local_6c[0] = 0;
    FUN_0121c688(&local_78,param_4);
    local_68 = (undefined1 *)0x0;
    auStack_60 = (undefined1  [7])0x0;
    local_59 = 0;
    uStack_58 = 0;
    local_51 = true;
    bVar3 = *(char *)(param_4 + 0x27) == '\0';
    if (bVar3) {
      local_68 = auStack_60 + 4;
      FUN_0121c688(&local_68,param_4 + 0x10);
    }
    local_51 = !bVar3;
    lVar8 = *param_1;
    lVar9 = (long)(int)param_1[1];
    puVar6 = (undefined8 *)(lVar8 + lVar9 * 0x28);
    *(undefined4 *)(puVar6 + 1) = 0;
    *(undefined1 *)((long)puVar6 + 0xc) = 0;
    *puVar6 = (undefined1 *)((long)puVar6 + 0xc);
    FUN_0121c688(puVar6,puVar6 + -5);
    puVar7 = puVar6 + 2;
    *puVar7 = 0;
    puVar6[3] = 0;
    *(undefined8 *)((long)puVar6 + 0x1f) = 0;
    *(undefined1 *)((long)puVar6 + 0x27) = 1;
    if (*(char *)((long)puVar6 + -1) == '\0') {
      puVar4 = (undefined1 *)(lVar8 + lVar9 * 0x28 + 0x1c);
      *puVar4 = 0;
      *puVar7 = puVar4;
      FUN_0121c688(puVar7,lVar8 + (lVar9 + -1) * 0x28 + 0x10);
      *(undefined1 *)((long)puVar6 + 0x27) = 0;
    }
    lVar8 = param_1[1];
    iVar1 = (int)lVar8 + 1;
    *(int *)(param_1 + 1) = iVar1;
    if (2 < (int)(iVar1 - param_2)) {
      iVar2 = (int)lVar8 + ~param_2;
      iVar1 = ~param_2 + iVar1;
      lVar8 = *param_1 + (long)(int)param_2 * 0x28;
      if (iVar1 <= iVar2) {
        iVar2 = iVar1;
      }
                    /* try { // try from 01225f5c to 01225f5f has its CatchHandler @ 01226030 */
      FUN_01226044(lVar8 + 0x28,lVar8,iVar2);
    }
    lVar8 = *param_1;
    lVar9 = lVar8 + (long)(int)param_2 * 0x28;
    FUN_0121cd54(lVar9,&local_78,0,0x7fffffff);
    pcVar5 = (char *)(lVar9 + 0x27);
    puVar6 = (undefined8 *)(lVar9 + 0x10);
    if (local_51 == false) {
      if (*pcVar5 == '\0') {
        FUN_0121cd54(puVar6,&local_68,0,0x7fffffff);
      }
      else {
        lVar8 = lVar8 + (long)(int)param_2 * 0x28;
        puVar4 = (undefined1 *)(lVar8 + 0x1c);
        *puVar4 = 0;
        *puVar6 = puVar4;
        *(undefined4 *)(lVar8 + 0x18) = 0;
        FUN_0121c688(puVar6,&local_68);
        *pcVar5 = '\0';
      }
    }
    else if (*pcVar5 == '\0') {
      FUN_0121c4d4();
      *pcVar5 = '\x01';
    }
    if (local_51 == false) {
      FUN_0121c4d4(&local_68);
      local_51 = true;
    }
    FUN_0121c4d4(&local_78);
  }
  return;
}

