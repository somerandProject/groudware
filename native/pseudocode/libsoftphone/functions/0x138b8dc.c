// rea decompile_all
// name: FUN_0138b8dc
// address: 0x138b8dc
// body: available
// range: 0x138b8dc-0x138bc4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x138bc48 to 0x13a4980 std::terminate (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x138bc4c to 0x13a7030 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_0138b8dc(long *param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  long lVar3;
  undefined8 *puVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  byte *pbVar9;
  byte *pbVar10;
  undefined8 *puVar11;
  ulong uVar12;
  size_t __n;
  void *pvVar13;
  long *plVar14;
  undefined8 local_50;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  pbVar1 = (byte *)*param_1;
  pbVar2 = (byte *)param_1[1];
  if ((pbVar1 != pbVar2) && (*pbVar1 == 0x54)) {
    pbVar10 = pbVar1 + 1;
    *param_1 = (long)pbVar10;
    if (pbVar10 != pbVar2) {
      if (*pbVar10 == 0x4c) {
        pbVar10 = pbVar1 + 2;
        *param_1 = (long)pbVar10;
        if ((pbVar2 != pbVar10) && (0xfffffff5 < *pbVar10 - 0x3a)) {
          lVar6 = 0;
          pbVar1 = pbVar1 + 4;
          do {
            pbVar10 = pbVar1;
            pbVar9 = pbVar10 + -1;
            *param_1 = (long)pbVar9;
            lVar7 = (ulong)pbVar10[-2] + lVar6 * 10;
            lVar6 = lVar7 + -0x30;
            if (pbVar9 == pbVar2) break;
            pbVar1 = pbVar10 + 1;
          } while (pbVar10[-1] - 0x30 < 10);
          if ((pbVar9 != pbVar2) && (pbVar10[-1] == 0x5f)) {
            uVar8 = lVar7 - 0x2f;
            *param_1 = (long)pbVar10;
            goto joined_r0x0138b9d0;
          }
        }
      }
      else {
        uVar8 = 0;
joined_r0x0138b9d0:
        if (pbVar10 != pbVar2) {
          if (*pbVar10 == 0x5f) {
            uVar12 = 0;
LAB_0138b9e4:
            *param_1 = (long)(pbVar10 + 1);
            if ((*(char *)((long)param_1 + 0x309) == '\0') || (uVar8 != 0)) {
              uVar5 = param_1[0x54] - param_1[0x53] >> 3;
              if ((uVar8 < uVar5) &&
                 ((plVar14 = *(long **)(param_1[0x53] + uVar8 * 8), plVar14 != (long *)0x0 &&
                  (uVar12 < (ulong)(plVar14[1] - *plVar14 >> 3))))) {
                puVar11 = *(undefined8 **)(*plVar14 + uVar12 * 8);
              }
              else {
                puVar11 = (undefined8 *)0x0;
                if ((param_1[0x62] == uVar8) && (uVar8 <= uVar5)) {
                  if (uVar8 == uVar5) {
                    local_50 = 0;
                    FUN_0138c2a0(param_1 + 0x53,&local_50);
                  }
                  pvVar13 = (void *)param_1[0x266];
                  lVar6 = *(long *)((long)pvVar13 + 8);
                  puVar4 = pvVar13;
                  if (lVar6 - 0xfd0U < 0xfffffffffffff00f || lVar6 == -0x21) {
                    puVar4 = malloc(0x1000);
                    if (puVar4 == (void *)0x0) goto LAB_0138bc48;
                    lVar6 = 0;
                    *puVar4 = pvVar13;
                    puVar4[1] = 0;
                    param_1[0x266] = (long)puVar4;
                  }
                  *(long *)((long)puVar4 + 8) = lVar6 + 0x20;
                  puVar11 = (undefined8 *)((long)puVar4 + lVar6 + 0x10);
                  *puVar11 = &PTR_LAB_01403190;
                  *(undefined4 *)((long)puVar4 + lVar6 + 0x18) = 0x1010107;
                  *(undefined **)((long)puVar4 + lVar6 + 0x20) = &DAT_002819e6;
                  *(undefined **)((long)puVar4 + lVar6 + 0x28) = &DAT_002819ea;
                }
              }
            }
            else {
              pvVar13 = (void *)param_1[0x266];
              lVar6 = *(long *)((long)pvVar13 + 8);
              puVar4 = pvVar13;
              if (lVar6 - 0xfc0U < 0xfffffffffffff00f || lVar6 == -0x31) {
                puVar4 = malloc(0x1000);
                if (puVar4 == (void *)0x0) goto LAB_0138bc48;
                lVar6 = 0;
                *puVar4 = pvVar13;
                puVar4[1] = 0;
                param_1[0x266] = (long)puVar4;
              }
              *(long *)((long)puVar4 + 8) = lVar6 + 0x30;
              puVar11 = (undefined8 *)((long)puVar4 + lVar6 + 0x10);
              *puVar11 = &PTR_FUN_01403270;
              *(undefined4 *)((long)puVar4 + lVar6 + 0x18) = 0x2020224;
              *(ulong *)((long)puVar4 + lVar6 + 0x20) = uVar12;
              *(undefined8 *)((long)puVar4 + lVar6 + 0x28) = 0;
              *(undefined1 *)((long)puVar4 + lVar6 + 0x30) = 0;
              puVar4 = (undefined8 *)param_1[0x5b];
              if (puVar4 == (undefined8 *)param_1[0x5c]) {
                plVar14 = (long *)param_1[0x5a];
                __n = (long)puVar4 - (long)plVar14;
                if (plVar14 == param_1 + 0x5d) {
                  pvVar13 = malloc(__n * 2);
                  if (pvVar13 == (void *)0x0) goto LAB_0138bc48;
                  if (__n != 0) {
                    memmove(pvVar13,plVar14,__n);
                  }
                  param_1[0x5a] = (long)pvVar13;
                }
                else {
                  pvVar13 = realloc(plVar14,__n * 2);
                  param_1[0x5a] = (long)pvVar13;
                  if (pvVar13 == (void *)0x0) {
LAB_0138bc48:
                    /* WARNING: Subroutine does not return */
                    std::terminate();
                  }
                }
                puVar4 = (undefined8 *)((long)pvVar13 + ((long)__n >> 3) * 8);
                param_1[0x5c] = (long)((long)pvVar13 + ((long)__n >> 2) * 8);
              }
              param_1[0x5b] = (long)(puVar4 + 1);
              *puVar4 = puVar11;
            }
            goto LAB_0138bb00;
          }
          if (0xfffffff5 < *pbVar10 - 0x3a) {
            lVar6 = 0;
            pbVar1 = pbVar10;
            do {
              pbVar10 = pbVar1 + 1;
              *param_1 = (long)pbVar10;
              lVar7 = (ulong)*pbVar1 + lVar6 * 10;
              lVar6 = lVar7 + -0x30;
              if (pbVar10 == pbVar2) break;
              pbVar1 = pbVar10;
            } while (*pbVar10 - 0x30 < 10);
            if ((pbVar10 != pbVar2) && (*pbVar10 == 0x5f)) {
              uVar12 = lVar7 - 0x2f;
              goto LAB_0138b9e4;
            }
          }
        }
      }
    }
  }
  puVar11 = (undefined8 *)0x0;
LAB_0138bb00:
  if (*(long *)(lVar3 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return puVar11;
}

