// rea decompile_all
// name: FUN_002b6218
// address: 0x2b6218
// body: available
// range: 0x2b6218-0x2b6403 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002b6218(undefined8 param_1,long *param_2,long *param_3,uint param_4,uint param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  byte bVar6;
  byte bVar7;
  long lVar8;
  undefined2 uVar9;
  uint uVar10;
  long lVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  short sVar16;
  uint uVar17;
  
  if ((int)param_4 < (int)param_5) {
    lVar8 = param_3[1];
    if (lVar8 == 0) {
      iVar12 = (int)param_3[2];
      do {
        if (0 < iVar12) {
          uVar14 = 0;
          do {
            if (((int)param_4 < *(int *)((long)param_2 + 0xc)) && ((int)uVar14 < (int)param_2[1])) {
              iVar4 = (int)param_2[2];
              iVar12 = iVar4;
              if (*(char *)((long)param_2 + 0x14) == '\0') {
                iVar12 = 1;
              }
              if (*(char *)((long)param_2 + 0x14) == '\x01') {
                iVar4 = 1;
              }
              uVar9 = *(undefined2 *)(*param_2 + (long)(int)(iVar4 * param_4 + iVar12 * uVar14) * 2)
              ;
            }
            else {
              uVar9 = (undefined2)param_3[4];
            }
            bVar6 = *(byte *)((long)param_3 + 0x1f);
            bVar7 = *(byte *)((long)param_3 + 0x1e);
            uVar10 = (uint)bVar6;
            if (*(char *)((long)param_3 + 0x1c) != '\0') {
              uVar10 = *(uint *)(param_3 + 3);
            }
            uVar2 = param_4 & -(uint)bVar6;
            uVar1 = (uint)bVar7;
            if (*(char *)((long)param_3 + 0x1c) != '\x01') {
              uVar1 = *(uint *)(param_3 + 3);
            }
            uVar3 = uVar14 & -(uint)bVar7;
            uVar15 = (uint)bVar6;
            if (*(char *)((long)param_3 + 0x1d) == '\0') {
              uVar15 = 1;
            }
            uVar13 = (uint)bVar7;
            if (*(char *)((long)param_3 + 0x1d) == '\x01') {
              uVar13 = 1;
            }
            *(undefined2 *)
             (*param_3 +
             (long)(int)(uVar1 * uVar2 + uVar10 * uVar3 + uVar13 * (param_4 - uVar2) +
                        uVar15 * (uVar14 - uVar3)) * 2) = uVar9;
            iVar12 = (int)param_3[2];
            uVar14 = uVar14 + 1;
          } while ((int)uVar14 < iVar12);
        }
        param_4 = param_4 + 1;
      } while (param_4 != param_5);
    }
    else {
      lVar11 = (long)(int)param_4;
      do {
        if ((int)param_3[2] < 1) {
          iVar12 = 0;
        }
        else {
          uVar14 = 0;
          iVar12 = 0;
          do {
            uVar10 = (uint)lVar11;
            if ((lVar11 < *(int *)((long)param_2 + 0xc)) && ((int)uVar14 < (int)param_2[1])) {
              iVar5 = (int)param_2[2];
              iVar4 = iVar5;
              if (*(char *)((long)param_2 + 0x14) == '\0') {
                iVar4 = 1;
              }
              if (*(char *)((long)param_2 + 0x14) == '\x01') {
                iVar5 = 1;
              }
              sVar16 = *(short *)(*param_2 + (long)(int)(iVar5 * uVar10 + iVar4 * uVar14) * 2);
            }
            else {
              sVar16 = (short)param_3[4];
            }
            bVar6 = *(byte *)((long)param_3 + 0x1f);
            bVar7 = *(byte *)((long)param_3 + 0x1e);
            uVar2 = (uint)bVar6;
            if (*(char *)((long)param_3 + 0x1c) != '\0') {
              uVar2 = *(uint *)(param_3 + 3);
            }
            uVar1 = uVar10 & -(uint)bVar6;
            uVar3 = (uint)bVar7;
            if (*(char *)((long)param_3 + 0x1c) != '\x01') {
              uVar3 = *(uint *)(param_3 + 3);
            }
            uVar15 = uVar14 & -(uint)bVar7;
            uVar13 = (uint)bVar6;
            if (*(char *)((long)param_3 + 0x1d) == '\0') {
              uVar13 = 1;
            }
            uVar17 = (uint)bVar7;
            if (*(char *)((long)param_3 + 0x1d) == '\x01') {
              uVar17 = 1;
            }
            *(short *)(*param_3 +
                      (long)(int)(uVar3 * uVar1 + uVar2 * uVar15 + uVar17 * (uVar10 - uVar1) +
                                 uVar13 * (uVar14 - uVar15)) * 2) = sVar16;
            uVar14 = uVar14 + 1;
            iVar12 = iVar12 + sVar16;
          } while ((int)uVar14 < (int)param_3[2]);
        }
        *(int *)(lVar8 + lVar11 * 4) = iVar12;
        lVar11 = lVar11 + 1;
      } while (lVar11 != (int)param_5);
    }
  }
  return;
}

