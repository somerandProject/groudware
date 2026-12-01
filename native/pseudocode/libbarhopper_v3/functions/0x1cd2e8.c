// rea decompile_all
// name: FUN_001cd2e8
// address: 0x1cd2e8
// body: available
// range: 0x1cd2e8-0x1cd64f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_001cd2e8(char *param_1,undefined8 param_2)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  ulong uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  undefined4 uVar15;
  float local_b0;
  float fStack_ac;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  
  iVar1 = *(int *)(param_1 + 8);
  iVar2 = *(int *)(param_1 + 4);
  if (*param_1 != '\0') {
    iVar1 = *(int *)(param_1 + 4);
    iVar2 = *(int *)(param_1 + 8);
  }
  if (0x27 < iVar2) {
    iVar9 = iVar1 + 0x28 >> 1;
    if (iVar1 <= iVar9) {
      return false;
    }
    iVar10 = iVar2 + 0x28 >> 1;
    if (iVar1 < 0x28 || iVar2 <= iVar10) {
      return false;
    }
    iVar11 = iVar2 + -0x28 >> 1;
    iVar12 = iVar1 + -0x28 >> 1;
    bVar3 = true;
    do {
      bVar4 = true;
      while (uVar8 = FUN_001cd650(param_1,iVar12,iVar9,iVar10,0), (uVar8 & 1) != 0) {
        iVar10 = iVar10 + 1;
        bVar4 = false;
        if (iVar2 <= iVar10) {
          return false;
        }
      }
      while( true ) {
        FUN_001cd81c();
        uVar8 = FUN_001cd650();
        if ((uVar8 & 1) == 0) break;
        iVar9 = iVar9 + 1;
        bVar4 = false;
        if (iVar1 <= iVar9) {
          return false;
        }
      }
      while (uVar8 = FUN_001cd650(param_1,iVar12,iVar9,iVar11,0), (uVar8 & 1) != 0) {
        if (iVar11 < 1) {
          return false;
        }
        bVar4 = false;
        iVar11 = iVar11 + -1;
      }
      while( true ) {
        FUN_001cd81c();
        uVar8 = FUN_001cd650();
        if ((uVar8 & 1) == 0) break;
        if (iVar12 < 1) {
          return false;
        }
        bVar4 = false;
        iVar12 = iVar12 + -1;
      }
      bVar3 = (bool)(bVar3 & bVar4);
    } while (!bVar4);
    if (!bVar3) {
      iVar1 = iVar9 - iVar12;
      if (iVar9 - iVar12 <= iVar10 - iVar11) {
        iVar1 = iVar10 - iVar11;
      }
      iVar14 = 1;
      iVar13 = iVar9;
      do {
        iVar13 = iVar13 + -1;
        if (iVar1 <= iVar14) break;
        uVar8 = FUN_001cd7d0((float)iVar11,(float)iVar13,(float)(iVar11 + iVar14),(float)iVar9,
                             param_1);
        iVar14 = iVar14 + 1;
      } while ((uVar8 & 1) == 0);
      iVar14 = 1;
      local_98 = 0;
      do {
        if (iVar1 <= iVar14) break;
        uVar8 = FUN_001cd7d0((float)iVar11,(float)(iVar12 + iVar14),(float)(iVar11 + iVar14),
                             (float)iVar12,param_1);
        iVar14 = iVar14 + 1;
      } while ((uVar8 & 1) == 0);
      fVar7 = (float)local_98;
      if (0.0 <= (float)local_98) {
        iVar11 = 1;
        local_a0 = 0;
        iVar14 = iVar10;
        do {
          iVar14 = iVar14 + -1;
          if (iVar1 <= iVar11) break;
          uVar8 = FUN_001cd7d0((float)iVar10,(float)(iVar12 + iVar11),(float)iVar14,(float)iVar12,
                               param_1);
          iVar11 = iVar11 + 1;
        } while ((uVar8 & 1) == 0);
        fVar6 = (float)local_a0;
        if (0.0 <= (float)local_a0) {
          iVar11 = 1;
          iVar12 = -1;
          local_a8 = 0;
          do {
            if (iVar1 <= iVar11) break;
            uVar8 = FUN_001cd7d0((float)iVar10,(float)(iVar9 + iVar12),(float)(iVar10 + iVar12),
                                 (float)iVar9,param_1);
            iVar11 = iVar11 + 1;
            iVar12 = iVar12 + -1;
          } while ((uVar8 & 1) == 0);
          fVar5 = (float)local_a8;
          if (0.0 <= (float)local_a8) {
            if ((float)(iVar2 / 2) <= (float)local_a8) {
              FUN_001cd7f8(local_98._4_4_,fVar7 + 1.0);
              FUN_001cd7f8(local_a0._4_4_,fVar6 + -1.0);
              local_b0 = fVar5 + -1.0;
              fStack_ac = local_a8._4_4_ + -1.0;
              FUN_001ae3fc(param_2,&local_b0);
              uVar15 = 0xbf800000;
            }
            else {
              FUN_001cd80c(local_98._4_4_ + 1.0,fVar7 + -1.0);
              FUN_001cd7e4(local_a0._4_4_,fVar6 + -1.0);
              FUN_001cd7e4(local_a8._4_4_,fVar5 + 1.0);
              uVar15 = 0x3f800000;
            }
            FUN_001cd80c(uVar15,0x3f800000);
          }
          return 0.0 <= fVar5;
        }
      }
    }
  }
  return false;
}

