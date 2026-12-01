// rea decompile_all
// name: FUN_0138b038
// address: 0x138b038
// body: available
// range: 0x138b038-0x138b3c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x138b3c0 to 0x13a4980 std::terminate (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x138b3c4 to 0x13a7030 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_0138b038(long *param_1)

{
  byte *pbVar1;
  byte bVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined4 uVar5;
  long lVar6;
  byte *pbVar7;
  byte *pbVar8;
  uint uVar9;
  long lVar10;
  undefined8 *puVar11;
  undefined8 *local_40;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  pbVar7 = (byte *)*param_1;
  pbVar1 = (byte *)param_1[1];
  if ((pbVar7 != pbVar1) && (*pbVar7 == 0x53)) {
    pbVar8 = pbVar7 + 1;
    *param_1 = (long)pbVar8;
    if (pbVar1 != pbVar8) {
      if (0xffffffe5 < *pbVar8 - 0x7b) {
        puVar4 = (undefined8 *)0x0;
        switch((uint)*pbVar8) {
        case 0x61:
          puVar11 = (undefined8 *)param_1[0x266];
          *param_1 = (long)(pbVar7 + 2);
          lVar6 = puVar11[1];
          if (lVar6 - 0xfe0U < 0xfffffffffffff00f || lVar6 == -0x11) {
            puVar4 = malloc(0x1000);
            if (puVar4 == (void *)0x0) {
LAB_0138b3c0:
                    /* WARNING: Subroutine does not return */
              std::terminate();
            }
            uVar5 = 0;
LAB_0138b2a0:
            lVar6 = 0;
            *puVar4 = puVar11;
            puVar4[1] = 0;
            param_1[0x266] = (long)puVar4;
            puVar11 = puVar4;
          }
          else {
            uVar5 = 0;
          }
          break;
        case 0x62:
          puVar11 = (undefined8 *)param_1[0x266];
          *param_1 = (long)(pbVar7 + 2);
          lVar6 = puVar11[1];
          if (lVar6 - 0xfe0U < 0xfffffffffffff00f || lVar6 == -0x11) {
            puVar4 = malloc(0x1000);
            if (puVar4 == (undefined8 *)0x0) goto LAB_0138b3c0;
            uVar5 = 1;
            goto LAB_0138b2a0;
          }
          uVar5 = 1;
          break;
        default:
          goto code_r0x0138b14c;
        case 100:
          puVar11 = (undefined8 *)param_1[0x266];
          *param_1 = (long)(pbVar7 + 2);
          lVar6 = puVar11[1];
          if (lVar6 - 0xfe0U < 0xfffffffffffff00f || lVar6 == -0x11) {
            puVar4 = malloc(0x1000);
            if (puVar4 == (undefined8 *)0x0) goto LAB_0138b3c0;
            uVar5 = 5;
            goto LAB_0138b2a0;
          }
          uVar5 = 5;
          break;
        case 0x69:
          puVar11 = (undefined8 *)param_1[0x266];
          *param_1 = (long)(pbVar7 + 2);
          lVar6 = puVar11[1];
          if (lVar6 - 0xfe0U < 0xfffffffffffff00f || lVar6 == -0x11) {
            puVar4 = malloc(0x1000);
            if (puVar4 == (undefined8 *)0x0) goto LAB_0138b3c0;
            uVar5 = 3;
            goto LAB_0138b2a0;
          }
          uVar5 = 3;
          break;
        case 0x6f:
          puVar11 = (undefined8 *)param_1[0x266];
          *param_1 = (long)(pbVar7 + 2);
          lVar6 = puVar11[1];
          if (lVar6 - 0xfe0U < 0xfffffffffffff00f || lVar6 == -0x11) {
            puVar4 = malloc(0x1000);
            if (puVar4 == (undefined8 *)0x0) goto LAB_0138b3c0;
            uVar5 = 4;
            goto LAB_0138b2a0;
          }
          uVar5 = 4;
          break;
        case 0x73:
          puVar11 = (undefined8 *)param_1[0x266];
          *param_1 = (long)(pbVar7 + 2);
          lVar6 = puVar11[1];
          if (lVar6 - 0xfe0U < 0xfffffffffffff00f || lVar6 == -0x11) {
            puVar4 = malloc(0x1000);
            if (puVar4 == (undefined8 *)0x0) goto LAB_0138b3c0;
            uVar5 = 2;
            goto LAB_0138b2a0;
          }
          uVar5 = 2;
        }
        puVar11[1] = lVar6 + 0x10;
        puVar4 = (undefined8 *)((long)puVar11 + lVar6 + 0x10);
        *puVar4 = &PTR_LAB_01404770;
        *(undefined4 *)((long)puVar11 + lVar6 + 0x18) = 0x1010129;
        *(undefined4 *)((long)puVar11 + lVar6 + 0x1c) = uVar5;
        puVar11 = (undefined8 *)FUN_0138bd70(param_1,puVar4);
        local_40 = puVar11;
        if (puVar11 != puVar4) {
          FUN_0138a3f8(param_1 + 0x25,&local_40);
          puVar4 = puVar11;
        }
        goto code_r0x0138b14c;
      }
      if (*pbVar8 == 0x5f) {
        *param_1 = (long)(pbVar7 + 2);
        if ((undefined8 *)param_1[0x25] != (undefined8 *)param_1[0x26]) {
          puVar4 = *(undefined8 **)param_1[0x25];
          goto code_r0x0138b14c;
        }
      }
      else {
        bVar2 = *pbVar8;
        uVar9 = (uint)bVar2;
        if ((0x2f < bVar2) && ((bVar2 < 0x3a || (bVar2 - 0x41 < 0x1a)))) {
          lVar6 = 0;
          pbVar7 = pbVar7 + 2;
          do {
            if (uVar9 < 0x3a) {
              lVar10 = -0x30;
            }
            else {
              if (0x19 < uVar9 - 0x41) break;
              lVar10 = -0x37;
            }
            *param_1 = (long)pbVar7;
            if (pbVar7 == pbVar1) goto LAB_0138b144;
            bVar2 = (byte)uVar9;
            pbVar8 = pbVar7 + 1;
            uVar9 = (uint)*pbVar7;
            lVar6 = lVar6 * 0x24 + (ulong)bVar2 + lVar10;
            pbVar7 = pbVar8;
          } while (0x2f < uVar9);
          if ((pbVar7 + -1 != pbVar1) && (pbVar7[-1] == 0x5f)) {
            *param_1 = (long)pbVar7;
            if (lVar6 + 1U < (ulong)(param_1[0x26] - param_1[0x25] >> 3)) {
              puVar4 = *(undefined8 **)(param_1[0x25] + (lVar6 + 1U) * 8);
              goto code_r0x0138b14c;
            }
          }
        }
      }
    }
  }
LAB_0138b144:
  puVar4 = (undefined8 *)0x0;
code_r0x0138b14c:
  if (*(long *)(lVar3 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return puVar4;
}

