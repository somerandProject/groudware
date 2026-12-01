// rea decompile_all
// name: FUN_0139074c
// address: 0x139074c
// body: available
// range: 0x139074c-0x1390cc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1390cc0 to 0x13a4980 std::terminate (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1390cc4 to 0x13a7030 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_0139074c(long *param_1,long param_2)

{
  byte *pbVar1;
  char cVar2;
  long lVar3;
  size_t __n;
  char *pcVar4;
  ulong uVar5;
  undefined8 *puVar6;
  uint __c;
  long lVar7;
  long lVar8;
  byte *pbVar9;
  long lVar10;
  ulong uVar11;
  byte *pbVar12;
  char *pcVar13;
  byte *pbVar14;
  char *pcVar15;
  long *plVar16;
  void *pvVar17;
  long lVar18;
  undefined8 *puVar19;
  long lVar20;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined8 **local_d8;
  long *local_d0;
  long lStack_c8;
  undefined8 *local_c0;
  undefined8 *puStack_b8;
  long *local_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  if (param_2 != 0) {
    param_1[0x54] = param_1[0x53];
  }
  pcVar4 = (char *)*param_1;
  pbVar1 = (byte *)param_1[1];
  if ((1 < (ulong)((long)pbVar1 - (long)pcVar4)) && (*pcVar4 == 'U')) {
    cVar2 = pcVar4[1];
    if (cVar2 == 'b') {
      pbVar14 = (byte *)(pcVar4 + 2);
      *param_1 = (long)pbVar14;
      if (pbVar1 != pbVar14) {
        if (0xfffffff5 < *pbVar14 - 0x3a) {
          pbVar9 = (byte *)(pcVar4 + 3);
          do {
            pbVar14 = pbVar9;
            *param_1 = (long)pbVar14;
            if (pbVar14 == pbVar1) goto LAB_01390bb8;
            pbVar9 = pbVar14 + 1;
          } while (0xfffffff5 < *pbVar14 - 0x3a);
        }
        if ((pbVar14 != pbVar1) && (*pbVar14 == 0x5f)) {
          pvVar17 = (void *)param_1[0x266];
          *param_1 = (long)(pbVar14 + 1);
          lVar10 = *(long *)((long)pvVar17 + 8);
          puVar6 = pvVar17;
          if (lVar10 - 0xfd0U < 0xfffffffffffff00f || lVar10 == -0x21) {
            puVar6 = malloc(0x1000);
            if (puVar6 == (void *)0x0) goto LAB_01390cc0;
            lVar10 = 0;
            *puVar6 = pvVar17;
            puVar6[1] = 0;
            param_1[0x266] = (long)puVar6;
          }
          *(long *)((long)puVar6 + 8) = lVar10 + 0x20;
          puVar19 = (undefined8 *)((long)puVar6 + lVar10 + 0x10);
          *puVar19 = &PTR_LAB_01403190;
          *(undefined4 *)((long)puVar6 + lVar10 + 0x18) = 0x1010107;
          *(char **)((long)puVar6 + lVar10 + 0x20) = "\'block-literal\'";
          *(char **)((long)puVar6 + lVar10 + 0x28) = "";
          goto LAB_01390bbc;
        }
      }
    }
    else {
      if (cVar2 == 'l') {
        lVar20 = param_1[0x62];
        local_b0 = &local_68;
        lStack_c8 = param_1[0x54] - param_1[0x53] >> 3;
        *param_1 = (long)(pcVar4 + 2);
        param_1[0x62] = lStack_c8;
        local_d8 = &local_c0;
        uStack_a0 = 0;
        local_a8 = 0;
        uStack_90 = 0;
        local_98 = 0;
        uStack_80 = 0;
        local_88 = 0;
        uStack_70 = 0;
        local_78 = 0;
        local_d0 = param_1;
        local_c0 = &local_a8;
        puStack_b8 = &local_a8;
        FUN_0138c2a0(param_1 + 0x53,&local_d8);
        lVar18 = param_1[3];
        pcVar4 = (char *)*param_1;
        plVar16 = param_1 + 2;
        lVar10 = *plVar16;
        if ((char *)param_1[1] == pcVar4) {
          lVar7 = lVar18;
          lVar8 = lVar10;
        }
        else {
          while (*pcVar4 == 'T') {
                    /* try { // try from 0139087c to 01390887 has its CatchHandler @ 01390cd0 */
            __n = __strlen_chk(&DAT_002acbc3,5);
            if ((ulong)(param_1[1] - *param_1) < 2) {
              __c = 0;
            }
            else {
              __c = (uint)*(byte *)(*param_1 + 1);
            }
            if (((__n == 0) || (pcVar4 = memchr(&DAT_002acbc3,__c,__n), pcVar4 == (char *)0x0)) ||
               (pcVar4 == "")) break;
                    /* try { // try from 013908c4 to 013908cb has its CatchHandler @ 01390ccc */
            local_d8 = (undefined8 **)FUN_013919dc(param_1);
            if (local_d8 == (undefined8 **)0x0) goto LAB_01390c58;
            FUN_0138a3f8(plVar16,&local_d8);
            pcVar4 = (char *)*param_1;
            if ((char *)param_1[1] == pcVar4) break;
          }
          lVar7 = param_1[3];
          lVar8 = param_1[2];
        }
        lVar10 = (lVar18 - lVar10 >> 3) * 8;
        auVar21 = FUN_0139408c(param_1,lVar8 + lVar10,lVar7);
        param_1[3] = param_1[2] + lVar10;
        if (auVar21._8_8_ == 0) {
          param_1[0x54] = param_1[0x54] + -8;
        }
                    /* try { // try from 01390a00 to 01390a0f has its CatchHandler @ 01390cc8 */
        uVar5 = __strlen_chk(&DAT_002a413b,3);
        pcVar4 = (char *)*param_1;
        if ((ulong)(param_1[1] - (long)pcVar4) < uVar5) {
LAB_01390a20:
          do {
                    /* try { // try from 01390a20 to 01390a27 has its CatchHandler @ 01390cd4 */
            local_d8 = (undefined8 **)FUN_013887d4(param_1);
            if (local_d8 == (undefined8 **)0x0) goto LAB_01390c58;
            FUN_0138a3f8(plVar16,&local_d8);
            pcVar4 = (char *)*param_1;
          } while ((pcVar4 == (char *)param_1[1]) || (*pcVar4 != 'E'));
          pcVar4 = pcVar4 + 1;
        }
        else {
          if (uVar5 != 0) {
            pcVar15 = "vE";
            uVar11 = uVar5;
            pcVar13 = pcVar4;
            do {
              if (*pcVar15 != *pcVar13) goto LAB_01390a20;
              pcVar15 = pcVar15 + 1;
              pcVar13 = pcVar13 + 1;
              uVar11 = uVar11 - 1;
            } while (uVar11 != 0);
          }
          pcVar4 = pcVar4 + uVar5;
        }
        *param_1 = (long)pcVar4;
        auVar22 = FUN_0139408c(param_1,param_1[2] + lVar10,param_1[3]);
        pbVar1 = (byte *)param_1[1];
        pbVar9 = (byte *)*param_1;
        param_1[3] = param_1[2] + lVar10;
        pbVar14 = pbVar9;
        if ((pbVar1 == pbVar9) || (*pbVar9 - 0x3a < 0xfffffff6)) {
          pbVar9 = (byte *)0x0;
          pbVar12 = (byte *)0x0;
        }
        else {
          do {
            pbVar14 = pbVar14 + 1;
            *param_1 = (long)pbVar14;
            if (pbVar14 == pbVar1) {
              pbVar14 = pbVar1;
              goto LAB_01390bf8;
            }
          } while (0xfffffff5 < *pbVar14 - 0x3a);
LAB_01390bf8:
          pbVar12 = pbVar14;
        }
        if ((pbVar14 == pbVar1) || (*pbVar14 != 0x5f)) {
LAB_01390c58:
          puVar19 = (undefined8 *)0x0;
        }
        else {
          puVar6 = (undefined8 *)param_1[0x266];
          *param_1 = (long)(pbVar14 + 1);
          lVar10 = *(long *)((long)puVar6 + 8);
          if (lVar10 - 0xfb0U < 0xfffffffffffff00f || lVar10 == -0x41) {
            puVar19 = malloc(0x1000);
            if (puVar19 == (void *)0x0) {
LAB_01390cc0:
                    /* WARNING: Subroutine does not return */
              std::terminate();
            }
            lVar10 = 0;
            *puVar19 = puVar6;
            puVar19[1] = 0;
            param_1[0x266] = (long)puVar19;
            puVar6 = puVar19;
          }
          *(long *)((long)puVar6 + 8) = lVar10 + 0x40;
          puVar19 = (undefined8 *)((long)puVar6 + lVar10 + 0x10);
          *puVar19 = &PTR_LAB_01403820;
          *(undefined4 *)((long)puVar6 + lVar10 + 0x18) = 0x101012d;
          *(undefined1 (*) [16])((long)puVar6 + lVar10 + 0x20) = auVar21;
          *(undefined1 (*) [16])((long)puVar6 + lVar10 + 0x30) = auVar22;
          *(byte **)((long)puVar6 + lVar10 + 0x40) = pbVar9;
          *(byte **)((long)puVar6 + lVar10 + 0x48) = pbVar12;
        }
        local_d0[0x54] = local_d0[0x53] + lStack_c8 * 8;
        if (local_c0 != &local_a8) {
          free(local_c0);
        }
        param_1[0x62] = lVar20;
        goto LAB_01390bbc;
      }
      if (cVar2 == 't') {
        pbVar14 = (byte *)(pcVar4 + 2);
        *param_1 = (long)pbVar14;
        if (pbVar1 != pbVar14) {
          if (*pbVar14 - 0x3a < 0xfffffff6) {
            pbVar12 = pbVar14;
            pbVar9 = (byte *)0x0;
            pbVar14 = (byte *)0x0;
          }
          else {
            pbVar9 = (byte *)(pcVar4 + 3);
            do {
              pbVar12 = pbVar9;
              *param_1 = (long)pbVar12;
              if (pbVar12 == pbVar1) {
                pbVar12 = pbVar1;
                goto LAB_01390b38;
              }
              pbVar9 = pbVar12 + 1;
            } while (0xfffffff5 < *pbVar12 - 0x3a);
LAB_01390b38:
            pbVar9 = pbVar12;
          }
          if ((pbVar12 != pbVar1) && (*pbVar12 == 0x5f)) {
            pvVar17 = (void *)param_1[0x266];
            *param_1 = (long)(pbVar12 + 1);
            lVar10 = *(long *)((long)pvVar17 + 8);
            puVar6 = pvVar17;
            if (lVar10 - 0xfd0U < 0xfffffffffffff00f || lVar10 == -0x21) {
              puVar6 = malloc(0x1000);
              if (puVar6 == (void *)0x0) goto LAB_01390cc0;
              lVar10 = 0;
              *puVar6 = pvVar17;
              puVar6[1] = 0;
              param_1[0x266] = (long)puVar6;
            }
            *(long *)((long)puVar6 + 8) = lVar10 + 0x20;
            puVar19 = (undefined8 *)((long)puVar6 + lVar10 + 0x10);
            *puVar19 = &PTR_LAB_01403580;
            *(undefined4 *)((long)puVar6 + lVar10 + 0x18) = 0x101012c;
            *(byte **)((long)puVar6 + lVar10 + 0x20) = pbVar14;
            *(byte **)((long)puVar6 + lVar10 + 0x28) = pbVar9;
            goto LAB_01390bbc;
          }
        }
      }
    }
  }
LAB_01390bb8:
  puVar19 = (undefined8 *)0x0;
LAB_01390bbc:
  if (*(long *)(lVar3 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return puVar19;
}

