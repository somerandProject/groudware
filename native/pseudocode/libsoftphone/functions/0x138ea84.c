// rea decompile_all
// name: FUN_0138ea84
// address: 0x138ea84
// body: available
// range: 0x138ea84-0x138eceb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x138ece4 to 0x13a4980 std::terminate (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x138ece8 to 0x13a7030 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0138ea84(long *param_1)

{
  long lVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  char *pcVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  void *pvVar9;
  undefined1 auVar10 [16];
  long local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  pcVar5 = (char *)*param_1;
  if (((1 < (ulong)(param_1[1] - (long)pcVar5)) && (*pcVar5 == 'c')) && (pcVar5[1] == 'v')) {
    lVar6 = param_1[0x61];
    *(undefined1 *)(param_1 + 0x61) = 0;
    *param_1 = (long)(pcVar5 + 2);
                    /* try { // try from 0138eae8 to 0138eaeb has its CatchHandler @ 0138ecec */
    lVar2 = FUN_013887d4();
    *(char *)(param_1 + 0x61) = (char)lVar6;
    if (lVar2 != 0) {
      pcVar5 = (char *)*param_1;
      if ((pcVar5 == (char *)param_1[1]) || (*pcVar5 != '_')) {
        local_50 = FUN_0138c668(param_1);
        puVar4 = (undefined8 *)0x0;
        if (local_50 != 0) {
          pvVar9 = (void *)param_1[0x266];
          lVar6 = *(long *)((long)pvVar9 + 8);
          puVar4 = pvVar9;
          if (lVar6 - 0xfe0U < 0xfffffffffffff00f || lVar6 == -0x11) {
            puVar4 = malloc(0x1000);
            if (puVar4 == (void *)0x0) goto LAB_0138ece4;
            lVar6 = 0;
            *puVar4 = pvVar9;
            puVar4[1] = 0;
            param_1[0x266] = (long)puVar4;
          }
          *(long *)((long)puVar4 + 8) = lVar6 + 0x10;
          plVar8 = (long *)((long)puVar4 + lVar6 + 0x10);
          *plVar8 = local_50;
          pvVar9 = (void *)param_1[0x266];
          lVar6 = *(long *)((long)pvVar9 + 8);
          puVar3 = pvVar9;
          if (lVar6 - 0xfc0U < 0xfffffffffffff00f || lVar6 == -0x31) {
            puVar3 = malloc(0x1000);
            if (puVar3 == (void *)0x0) goto LAB_0138ece4;
            lVar6 = 0;
            *puVar3 = pvVar9;
            puVar3[1] = 0;
            param_1[0x266] = (long)puVar3;
          }
          *(long *)((long)puVar3 + 8) = lVar6 + 0x30;
          puVar4 = (undefined8 *)((long)puVar3 + lVar6 + 0x10);
          *puVar4 = &PTR_LAB_01403c80;
          *(undefined4 *)((long)puVar3 + lVar6 + 0x18) = 0x101013c;
          *(long *)((long)puVar3 + lVar6 + 0x20) = lVar2;
          *(long **)((long)puVar3 + lVar6 + 0x28) = plVar8;
          *(undefined8 *)((long)puVar3 + lVar6 + 0x30) = 1;
        }
      }
      else {
        lVar7 = param_1[3];
        pcVar5 = pcVar5 + 1;
        lVar6 = param_1[2];
        *param_1 = (long)pcVar5;
        if (pcVar5 == (char *)param_1[1]) goto LAB_0138eb40;
        while (*pcVar5 != 'E') {
LAB_0138eb40:
          do {
            local_50 = FUN_0138c668(param_1);
            puVar4 = (undefined8 *)0x0;
            if (local_50 == 0) goto LAB_0138eb70;
            FUN_0138a3f8(param_1 + 2,&local_50);
            pcVar5 = (char *)*param_1;
          } while (pcVar5 == (char *)param_1[1]);
        }
        lVar6 = (lVar7 - lVar6 >> 3) * 8;
        *param_1 = (long)(pcVar5 + 1);
        auVar10 = FUN_0139408c(param_1,param_1[2] + lVar6,param_1[3]);
        pvVar9 = (void *)param_1[0x266];
        param_1[3] = param_1[2] + lVar6;
        lVar6 = *(long *)((long)pvVar9 + 8);
        puVar3 = pvVar9;
        if (lVar6 - 0xfc0U < 0xfffffffffffff00f || lVar6 == -0x31) {
          puVar3 = malloc(0x1000);
          if (puVar3 == (void *)0x0) {
LAB_0138ece4:
                    /* WARNING: Subroutine does not return */
            std::terminate();
          }
          lVar6 = 0;
          *puVar3 = pvVar9;
          puVar3[1] = 0;
          param_1[0x266] = (long)puVar3;
        }
        *(long *)((long)puVar3 + 8) = lVar6 + 0x30;
        puVar4 = (undefined8 *)((long)puVar3 + lVar6 + 0x10);
        *puVar4 = &PTR_LAB_01403c80;
        *(undefined4 *)((long)puVar3 + lVar6 + 0x18) = 0x101013c;
        *(long *)((long)puVar3 + lVar6 + 0x20) = lVar2;
        *(undefined1 (*) [16])((long)puVar3 + lVar6 + 0x28) = auVar10;
      }
      goto LAB_0138eb70;
    }
  }
  puVar4 = (undefined8 *)0x0;
LAB_0138eb70:
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(puVar4);
  }
  return;
}

