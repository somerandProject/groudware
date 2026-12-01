// rea decompile_all
// name: FUN_003f61b8
// address: 0x3f61b8
// body: available
// range: 0x3f61b8-0x3f6467 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003f61b8(long param_1,ulong param_2,ulong param_3,ulong param_4,ulong param_5,long param_6,
                 long param_7,undefined4 *param_8,char *param_9,long param_10,char *param_11)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  char cVar5;
  bool bVar6;
  ulong uVar7;
  char *pcVar8;
  int iVar9;
  ulong uVar10;
  char *pcVar11;
  char *pcVar12;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  undefined4 *puVar16;
  long lVar17;
  char *pcVar18;
  ulong uVar19;
  char *pcVar20;
  char *pcVar21;
  long lVar22;
  undefined4 *puVar23;
  char *pcVar24;
  long lVar25;
  ulong uVar26;
  ulong uVar27;
  undefined4 *local_68;
  
  uVar15 = -(param_5 * param_6) & param_3;
  cVar5 = *param_11;
  pcVar20 = (char *)(param_7 + uVar15);
  local_68 = param_8;
  do {
    if (param_2 != 0) {
      uVar19 = 0;
      uVar10 = param_2;
      pcVar21 = pcVar20;
      lVar22 = param_7;
      puVar23 = local_68;
      do {
        uVar26 = param_4;
        if (uVar10 <= param_4) {
          uVar26 = uVar10;
        }
        uVar1 = param_4;
        if (uVar10 < param_4 || uVar10 - param_4 == 0) {
          uVar1 = uVar10;
        }
        uVar2 = param_4;
        if (param_2 - uVar19 <= param_4) {
          uVar2 = param_2 - uVar19;
        }
        pcVar11 = param_9;
        uVar27 = uVar2;
        if (local_68 == (undefined4 *)0x0) {
          do {
            uVar27 = uVar27 - 1;
            pcVar12 = pcVar11 + 4;
            pcVar11[0] = '\0';
            pcVar11[1] = '\0';
            pcVar11[2] = '\0';
            pcVar11[3] = '\0';
            pcVar11 = pcVar12;
          } while (uVar27 != 0);
        }
        else {
          pcVar12 = param_9;
          if (uVar2 != 0) {
            puVar16 = puVar23;
            do {
              uVar26 = uVar26 - 1;
              pcVar12 = pcVar11 + 4;
              *(undefined4 *)pcVar11 = *puVar16;
              pcVar11 = pcVar12;
              puVar16 = puVar16 + 1;
            } while (uVar26 != 0);
          }
        }
        lVar25 = param_4 - uVar2;
        pcVar12 = pcVar12 + lVar25 * 4;
        if (uVar15 != 0) {
          uVar26 = 0;
          uVar27 = param_3;
          do {
            uVar3 = param_5;
            if (uVar27 <= param_5) {
              uVar3 = uVar27;
            }
            uVar4 = param_5;
            if (param_3 - uVar26 <= param_5) {
              uVar4 = param_3 - uVar26;
            }
            if (uVar2 != 0) {
              uVar7 = 0;
              lVar17 = lVar22 + (uVar26 & -(param_5 * param_6));
              do {
                iVar9 = 0;
                if (uVar4 != 0) {
                  uVar14 = uVar3;
                  pcVar11 = (char *)(lVar17 + (uVar26 + uVar7 * param_5 & (param_6 + -1) * param_5))
                  ;
                  pcVar8 = pcVar12;
                  iVar9 = 0;
                  do {
                    uVar14 = uVar14 - 1;
                    iVar9 = iVar9 + *pcVar11;
                    pcVar12 = pcVar8 + 1;
                    *pcVar8 = *pcVar11;
                    pcVar11 = pcVar11 + 1;
                    pcVar8 = pcVar12;
                  } while (uVar14 != 0);
                }
                lVar13 = uVar7 * 4;
                uVar7 = uVar7 + 1;
                pcVar12 = pcVar12 + (param_5 - uVar4);
                lVar17 = lVar17 + param_3;
                *(int *)(param_9 + lVar13) = *(int *)(param_9 + lVar13) - iVar9 * cVar5;
              } while (uVar7 != uVar1);
            }
            uVar26 = uVar26 + param_5;
            pcVar12 = pcVar12 + lVar25 * param_5;
            uVar27 = uVar27 - param_5;
          } while (uVar26 < uVar15);
        }
        if (uVar15 < param_3) {
          pcVar11 = pcVar21;
          uVar27 = param_3 - uVar15;
          uVar26 = uVar15;
          do {
            uVar3 = param_5;
            if (uVar27 <= param_5) {
              uVar3 = uVar27;
            }
            uVar4 = param_5;
            if (param_3 - uVar26 <= param_5) {
              uVar4 = param_3 - uVar26;
            }
            if (uVar2 != 0) {
              uVar7 = 0;
              pcVar8 = pcVar11;
              do {
                iVar9 = 0;
                if (uVar4 != 0) {
                  pcVar18 = pcVar8;
                  uVar14 = uVar3;
                  pcVar24 = pcVar12;
                  iVar9 = 0;
                  do {
                    uVar14 = uVar14 - 1;
                    iVar9 = iVar9 + *pcVar18;
                    pcVar12 = pcVar24 + 1;
                    *pcVar24 = *pcVar18;
                    pcVar18 = pcVar18 + 1;
                    pcVar24 = pcVar12;
                  } while (uVar14 != 0);
                }
                lVar17 = uVar7 * 4;
                uVar7 = uVar7 + 1;
                pcVar12 = pcVar12 + (param_5 - uVar4);
                pcVar8 = pcVar8 + param_3;
                *(int *)(param_9 + lVar17) = *(int *)(param_9 + lVar17) - iVar9 * cVar5;
              } while (uVar7 != uVar1);
            }
            uVar26 = uVar26 + param_5;
            pcVar12 = pcVar12 + lVar25 * param_5;
            uVar27 = uVar27 - param_5;
            pcVar11 = pcVar11 + param_5;
          } while (uVar26 < param_3);
        }
        uVar19 = uVar19 + param_4;
        param_9 = pcVar12 + param_10;
        puVar23 = puVar23 + param_4;
        lVar22 = lVar22 + param_4 * param_3;
        pcVar21 = pcVar21 + param_4 * param_3;
        uVar10 = uVar10 - param_4;
      } while (uVar19 < param_2);
    }
    puVar23 = local_68 + param_2;
    bVar6 = local_68 != (undefined4 *)0x0;
    param_7 = param_7 + param_3 * param_2;
    local_68 = (undefined4 *)0x0;
    if (bVar6) {
      local_68 = puVar23;
    }
    param_1 = param_1 + -1;
    pcVar20 = pcVar20 + param_3 * param_2;
  } while (param_1 != 0);
  return;
}

