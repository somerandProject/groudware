// rea decompile_all
// name: FUN_00a0fc88
// address: 0xa0fc88
// body: available
// range: 0xa0fc88-0xa0fe8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a0fc88(long *param_1,long param_2,long param_3)

{
  undefined4 *__s1;
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  undefined1 auStack_80 [16];
  char *local_70;
  undefined4 local_68;
  
  iVar1 = *(int *)(param_2 + 0x18);
  if (iVar1 == *(int *)(param_3 + 0x18)) {
    uVar2 = *(uint *)(param_2 + 0x28);
    uVar12 = (ulong)uVar2;
    if (uVar2 == *(uint *)(param_3 + 0x28)) {
      if (0 < (int)uVar2) {
        puVar13 = *(undefined8 **)(param_2 + 0x20);
        puVar14 = *(undefined8 **)(param_3 + 0x20);
        do {
          puVar15 = (undefined8 *)*puVar14;
          puVar9 = (undefined8 *)*puVar13;
          iVar3 = *(int *)((long)*puVar15 + -4);
          iVar4 = *(int *)((long)*puVar9 + -4);
          iVar5 = iVar3;
          if (iVar4 <= iVar3) {
            iVar5 = iVar4;
          }
          if (iVar5 == 0) {
            if (iVar4 != iVar3) goto LAB_00a0fd7c;
          }
          else {
            iVar5 = memcmp((void *)*puVar9,(void *)*puVar15,(long)iVar5);
            if (iVar5 != 0 || iVar4 != iVar3) goto LAB_00a0fd7c;
          }
          puVar6 = (undefined4 *)puVar9[1];
          puVar7 = (undefined4 *)puVar15[1];
          iVar5 = puVar6[-1];
          __s1 = &DAT_002bc31a;
          if (puVar6 != (undefined4 *)0x0) {
            __s1 = puVar6;
          }
          puVar6 = &DAT_002bc31a;
          if (puVar7 != (undefined4 *)0x0) {
            puVar6 = puVar7;
          }
          if ((iVar5 != puVar7[-1]) ||
             ((iVar5 != 0 && (iVar5 = memcmp(__s1,puVar6,(long)iVar5), iVar5 != 0)))) {
LAB_00a0fd7c:
            local_68 = 8;
            local_70 = "@%{}=%{}";
            FUN_00a1f09c(param_1,&local_70,puVar9,puVar15 + 1);
            return;
          }
          puVar14 = puVar14 + 1;
          puVar13 = puVar13 + 1;
          uVar12 = uVar12 - 1;
        } while (uVar12 != 0);
      }
      if (0 < iVar1) {
        lVar10 = 0;
        do {
          lVar11 = lVar10 * 8;
          uVar12 = FUN_009fdcd8(*(undefined8 *)(*(long *)(param_2 + 0x10) + lVar11),
                                *(undefined8 *)(*(long *)(param_3 + 0x10) + lVar11));
          if ((uVar12 & 1) == 0) {
            local_68 = 7;
            local_70 = "%{}/%{}";
            uVar8 = *(undefined8 *)(*(long *)(param_2 + 0x10) + lVar11);
            FUN_00a0fc88(auStack_80,uVar8,*(undefined8 *)(*(long *)(param_3 + 0x10) + lVar11));
                    /* try { // try from 00a0fe6c to 00a0fe7f has its CatchHandler @ 00a0fe8c */
            FUN_00a1f1f4(param_1,&local_70,uVar8,auStack_80);
            FUN_0121c4d4(auStack_80);
            return;
          }
          lVar10 = lVar10 + 1;
        } while (lVar10 < *(int *)(param_2 + 0x18));
      }
      *param_1 = (long)param_1 + 0xc;
      param_1[1] = 0;
      return;
    }
    local_68 = 0xb;
    local_70 = "!attr_size!";
  }
  else {
    local_68 = 6;
    local_70 = "!size!";
  }
  FUN_0121c414(param_1,&local_70);
  return;
}

