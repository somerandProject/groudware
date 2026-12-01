// rea decompile_all
// name: FUN_0138beec
// address: 0x138beec
// body: available
// range: 0x138beec-0x138c0d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x138c0d0 to 0x13a4980 std::terminate (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x138c0d4 to 0x13a7030 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0138beec(long *param_1)

{
  byte *pbVar1;
  char *pcVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  void *pvVar9;
  undefined1 auVar10 [16];
  long local_50;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  pbVar1 = (byte *)*param_1;
  if ((byte *)param_1[1] == pbVar1) {
LAB_0138bf64:
    if ((((ulong)(param_1[1] - (long)pbVar1) < 2) || (*pbVar1 != 0x44)) || (pbVar1[1] != 0x43)) {
      puVar4 = (undefined8 *)FUN_01394b5c(param_1);
joined_r0x0138c080:
      if (puVar4 != (undefined8 *)0x0) goto LAB_0138c084;
    }
    else {
      lVar8 = param_1[3];
      lVar7 = param_1[2];
      *param_1 = (long)(pbVar1 + 2);
      local_50 = FUN_013947dc(param_1);
      if (local_50 != 0) {
        do {
          FUN_0138a3f8(param_1 + 2,&local_50);
          pcVar2 = (char *)*param_1;
          if ((pcVar2 != (char *)param_1[1]) && (*pcVar2 == 'E')) {
            lVar7 = (lVar8 - lVar7 >> 3) * 8;
            *param_1 = (long)(pcVar2 + 1);
            auVar10 = FUN_0139408c(param_1,param_1[2] + lVar7,param_1[3]);
            pvVar9 = (void *)param_1[0x266];
            param_1[3] = param_1[2] + lVar7;
            lVar7 = *(long *)((long)pvVar9 + 8);
            puVar5 = pvVar9;
            if (lVar7 - 0xfd0U < 0xfffffffffffff00f || lVar7 == -0x21) {
              puVar5 = malloc(0x1000);
              if (puVar5 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
                std::terminate();
              }
              lVar7 = 0;
              *puVar5 = pvVar9;
              puVar5[1] = 0;
              param_1[0x266] = (long)puVar5;
            }
            *(long *)((long)puVar5 + 8) = lVar7 + 0x20;
            puVar4 = (undefined8 *)((long)puVar5 + lVar7 + 0x10);
            *puVar4 = &PTR_LAB_01404690;
            *(undefined4 *)((long)puVar5 + lVar7 + 0x18) = 0x101012e;
            *(undefined1 (*) [16])((long)puVar5 + lVar7 + 0x20) = auVar10;
            goto LAB_0138c084;
          }
          local_50 = FUN_013947dc(param_1);
        } while (local_50 != 0);
      }
    }
LAB_0138c0a0:
    if (*(long *)(lVar3 + 0x28) != local_48) {
LAB_0138c0d4:
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    uVar6 = 0;
  }
  else {
    if (*pbVar1 == 0x55) {
      puVar4 = (undefined8 *)FUN_0139074c(param_1);
      goto joined_r0x0138c080;
    }
    if (8 < *pbVar1 - 0x31) goto LAB_0138bf64;
    puVar4 = (undefined8 *)FUN_013947dc(param_1);
    if (puVar4 == (undefined8 *)0x0) goto LAB_0138c0a0;
LAB_0138c084:
    uVar6 = FUN_0138bd70(param_1,puVar4);
    if (*(long *)(lVar3 + 0x28) != local_48) goto LAB_0138c0d4;
  }
  return uVar6;
}

