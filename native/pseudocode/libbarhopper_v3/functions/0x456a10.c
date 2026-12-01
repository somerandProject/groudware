// rea decompile_all
// name: FUN_00456a10
// address: 0x456a10
// body: available
// range: 0x456a10-0x456c8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x456c88 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00456a10(ulong *param_1,ulong *param_2)

{
  ulong *puVar1;
  ulong *puVar2;
  ulong *puVar3;
  long lVar4;
  bool bVar5;
  ulong uVar6;
  int iVar7;
  long lVar8;
  ulong *puVar9;
  ulong *puVar10;
  ulong uVar11;
  int iVar12;
  long lVar13;
  ulong uVar14;
  ulong *puVar15;
  ulong *puVar16;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  ulong local_98 [6];
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  if (((*param_1 & 1) == 0) == ((*param_2 & 1) == 0)) {
    auVar17 = FUN_0023e364();
    auVar18 = FUN_0023e364(param_2);
    uVar6 = FUN_00230cc0(auVar17._0_8_,auVar17._8_8_,auVar18._0_8_,auVar18._8_8_);
    if ((uVar6 & 1) == 0) {
      uVar6 = *param_1;
      if ((uVar6 & 1) == 0) {
        iVar7 = (int)(uVar6 >> 2);
      }
      else {
        iVar7 = *(int *)(uVar6 + 3);
      }
      uVar11 = *param_2;
      if ((uVar11 & 1) == 0) {
        iVar12 = (int)(uVar11 >> 2);
      }
      else {
        iVar12 = *(int *)(uVar11 + 3);
      }
      if (iVar7 == iVar12) {
        if ((uVar6 & 1) == 0) {
          lVar8 = 0;
          if ((uVar11 & 1) == 0) goto LAB_00456b10;
LAB_00456ac8:
          lVar13 = *(long *)(uVar11 + 0x37);
        }
        else {
          lVar8 = *(long *)(uVar6 + 0x37);
          if ((uVar11 & 1) != 0) goto LAB_00456ac8;
LAB_00456b10:
          lVar13 = 0;
        }
        if (lVar8 == lVar13) {
          bVar5 = true;
        }
        else {
          puVar9 = local_98;
          local_98[0] = 0;
          if ((uVar6 & 1) != 0) {
            if (*(ulong **)(uVar6 + 0x37) != (ulong *)0x0) {
              puVar9 = *(ulong **)(uVar6 + 0x37);
            }
          }
          if (((uVar11 & 1) == 0) || (puVar10 = *(ulong **)(uVar11 + 0x37), puVar10 == (ulong *)0x0)
             ) {
            uVar6 = 0;
            puVar10 = local_98;
          }
          else {
            uVar6 = *puVar10 >> 1;
          }
          uVar11 = *puVar9 >> 1;
          puVar1 = puVar10;
          if (uVar6 <= uVar11) {
            puVar1 = puVar9;
          }
          puVar2 = puVar9;
          if (uVar6 <= uVar11) {
            puVar2 = puVar10;
          }
          uVar14 = *puVar1 >> 1;
          if (uVar14 - (*puVar2 >> 1) < 2) {
            if ((*puVar1 & 1) == 0) {
              puVar15 = puVar10;
              if (uVar6 <= uVar11) {
                puVar15 = puVar9;
              }
              puVar15 = puVar15 + 1;
            }
            else {
              puVar15 = puVar10;
              if (uVar6 <= uVar11) {
                puVar15 = puVar9;
              }
              puVar15 = (ulong *)puVar15[1];
            }
            puVar3 = puVar9;
            if (uVar6 <= uVar11) {
              puVar3 = puVar10;
            }
            puVar16 = puVar15 + uVar14 * 5;
            if (uVar6 <= uVar11) {
              puVar9 = puVar10;
            }
            for (; bVar5 = puVar15 == puVar16, !bVar5; puVar15 = puVar15 + 5) {
              uVar6 = FUN_001e2608(puVar15,"AbslStatusStackTracePayload");
              if ((uVar6 & 1) == 0) {
                uVar11 = *puVar2;
LAB_00456c20:
                puVar10 = puVar9 + 1;
                if ((uVar11 & 1) != 0) {
                  puVar10 = (ulong *)puVar3[1];
                }
                lVar8 = ((uVar11 >> 1) * 4 + (uVar11 >> 1)) * 8;
                while( true ) {
                  if (lVar8 == 0) goto LAB_00456b80;
                  uVar11 = FUN_001c5e54(puVar15,puVar10);
                  if ((uVar11 & 1) != 0) break;
                  puVar10 = puVar10 + 5;
                  lVar8 = lVar8 + -0x28;
                }
                if (((uVar6 & 1) == 0) &&
                   (uVar6 = FUN_00456c8c(puVar15 + 3,puVar10 + 3), (uVar6 & 1) != 0))
                goto LAB_00456b84;
              }
              else {
                uVar11 = *puVar2;
                if (*puVar1 >> 1 <= uVar11 >> 1) goto LAB_00456c20;
              }
            }
            bVar5 = true;
          }
          else {
LAB_00456b80:
            bVar5 = false;
          }
LAB_00456b84:
          FUN_00457558(local_98);
        }
        goto LAB_00456ad4;
      }
    }
  }
  bVar5 = false;
LAB_00456ad4:
  if (*(long *)(lVar4 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return bVar5;
}

