// rea decompile_all
// name: FUN_002b223c
// address: 0x2b223c
// body: available
// range: 0x2b223c-0x2b2427 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002b223c(undefined8 param_1,long *param_2,long *param_3,uint param_4,uint param_5)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  byte bVar6;
  long lVar7;
  undefined1 uVar8;
  uint uVar9;
  long lVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  
  if ((int)param_4 < (int)param_5) {
    lVar7 = param_3[1];
    if (lVar7 == 0) {
      iVar11 = (int)param_3[2];
      do {
        if (0 < iVar11) {
          uVar13 = 0;
          do {
            if (((int)param_4 < *(int *)((long)param_2 + 0xc)) && ((int)uVar13 < (int)param_2[1])) {
              iVar3 = (int)param_2[2];
              iVar11 = iVar3;
              if (*(char *)((long)param_2 + 0x14) == '\0') {
                iVar11 = 1;
              }
              if (*(char *)((long)param_2 + 0x14) == '\x01') {
                iVar3 = 1;
              }
              uVar8 = *(undefined1 *)(*param_2 + (long)(int)(iVar3 * param_4 + iVar11 * uVar13));
            }
            else {
              uVar8 = (undefined1)param_3[4];
            }
            bVar5 = *(byte *)((long)param_3 + 0x1f);
            bVar6 = *(byte *)((long)param_3 + 0x1e);
            uVar9 = (uint)bVar5;
            if (*(char *)((long)param_3 + 0x1c) != '\0') {
              uVar9 = *(uint *)(param_3 + 3);
            }
            uVar15 = param_4 & -(uint)bVar5;
            uVar2 = (uint)bVar6;
            if (*(char *)((long)param_3 + 0x1c) != '\x01') {
              uVar2 = *(uint *)(param_3 + 3);
            }
            uVar1 = uVar13 & -(uint)bVar6;
            uVar14 = (uint)bVar5;
            if (*(char *)((long)param_3 + 0x1d) == '\0') {
              uVar14 = 1;
            }
            uVar12 = (uint)bVar6;
            if (*(char *)((long)param_3 + 0x1d) == '\x01') {
              uVar12 = 1;
            }
            *(undefined1 *)
             (*param_3 +
             (long)(int)(uVar2 * uVar15 + uVar9 * uVar1 + uVar12 * (param_4 - uVar15) +
                        uVar14 * (uVar13 - uVar1))) = uVar8;
            iVar11 = (int)param_3[2];
            uVar13 = uVar13 + 1;
          } while ((int)uVar13 < iVar11);
        }
        param_4 = param_4 + 1;
      } while (param_4 != param_5);
    }
    else {
      lVar10 = (long)(int)param_4;
      do {
        if ((int)param_3[2] < 1) {
          iVar11 = 0;
        }
        else {
          uVar13 = 0;
          iVar11 = 0;
          do {
            uVar9 = (uint)lVar10;
            if ((lVar10 < *(int *)((long)param_2 + 0xc)) && ((int)uVar13 < (int)param_2[1])) {
              iVar4 = (int)param_2[2];
              iVar3 = iVar4;
              if (*(char *)((long)param_2 + 0x14) == '\0') {
                iVar3 = 1;
              }
              if (*(char *)((long)param_2 + 0x14) == '\x01') {
                iVar4 = 1;
              }
              uVar15 = (uint)*(byte *)(*param_2 + (long)(int)(iVar4 * uVar9 + iVar3 * uVar13));
            }
            else {
              uVar15 = *(uint *)(param_3 + 4);
            }
            bVar5 = *(byte *)((long)param_3 + 0x1f);
            bVar6 = *(byte *)((long)param_3 + 0x1e);
            uVar2 = (uint)bVar5;
            if (*(char *)((long)param_3 + 0x1c) != '\0') {
              uVar2 = *(uint *)(param_3 + 3);
            }
            uVar1 = uVar9 & -(uint)bVar5;
            uVar14 = (uint)bVar6;
            if (*(char *)((long)param_3 + 0x1c) != '\x01') {
              uVar14 = *(uint *)(param_3 + 3);
            }
            uVar12 = uVar13 & -(uint)bVar6;
            uVar17 = (uint)bVar5;
            if (*(char *)((long)param_3 + 0x1d) == '\0') {
              uVar17 = 1;
            }
            uVar16 = (uint)bVar6;
            if (*(char *)((long)param_3 + 0x1d) == '\x01') {
              uVar16 = 1;
            }
            *(char *)(*param_3 +
                     (long)(int)(uVar14 * uVar1 + uVar2 * uVar12 + uVar16 * (uVar9 - uVar1) +
                                uVar17 * (uVar13 - uVar12))) = (char)uVar15;
            uVar13 = uVar13 + 1;
            iVar11 = iVar11 + (uVar15 & 0xff);
          } while ((int)uVar13 < (int)param_3[2]);
        }
        *(int *)(lVar7 + lVar10 * 4) = iVar11;
        lVar10 = lVar10 + 1;
      } while (lVar10 != (int)param_5);
    }
  }
  return;
}

