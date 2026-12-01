// rea decompile_all
// name: FUN_001c6d40
// address: 0x1c6d40
// body: available
// range: 0x1c6d40-0x1c6ea3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001c6d40(long *param_1,ushort *param_2)

{
  long lVar1;
  long lVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  uint uVar11;
  uint uVar12;
  ulong uVar13;
  long lVar14;
  ulong uVar15;
  float local_90;
  float fStack_8c;
  float local_88;
  float fStack_84;
  undefined8 local_80;
  undefined8 local_78;
  
  local_80 = 0;
  local_78 = 0;
  FUN_001c6ea4(param_2,&local_80);
  fVar3 = (float)local_80;
  fVar4 = local_80._4_4_;
  fVar5 = (float)local_78;
  fVar6 = local_78._4_4_;
  lVar14 = 0;
  uVar15 = 0;
  do {
    lVar2 = *param_1;
    if ((ulong)((param_1[1] - lVar2) / 0x60) <= uVar15) {
      FUN_001c70c0(param_1,param_2);
      return;
    }
    lVar1 = lVar2 + lVar14;
    FUN_001c8718(lVar1,&local_90);
    if ((*param_2 & 0x6ef) == 0) {
      if ((*(ushort *)(lVar2 + lVar14) & 0x6ef) == 0) {
        bVar7 = true;
        bVar10 = false;
        if (fVar3 <= local_88) {
          bVar7 = false;
          bVar10 = true;
          if (!NAN(fVar5) && !NAN(local_90)) {
            bVar7 = fVar5 < local_90;
            bVar10 = false;
          }
        }
        bVar8 = false;
        bVar9 = true;
        if (bVar7 == bVar10) {
          bVar8 = false;
          bVar9 = true;
          if (!NAN(fVar4) && !NAN(fStack_84)) {
            bVar8 = fVar4 == fStack_84;
            bVar9 = fStack_84 <= fVar4;
          }
        }
        bVar7 = true;
        bVar10 = false;
        if (!bVar9 || bVar8) {
          bVar7 = false;
          bVar10 = true;
          if (!NAN(fVar6) && !NAN(fStack_8c)) {
            bVar7 = fVar6 < fStack_8c;
            bVar10 = false;
          }
        }
        if (bVar7 == bVar10) {
          uVar13 = FUN_001c6f58(param_2,lVar1);
          if ((uVar13 & 1) != 0) {
            return;
          }
          if ((*param_2 & 0x6ef) != 0) goto LAB_001c6dc0;
        }
      }
    }
    else {
LAB_001c6dc0:
      if ((*(ushort *)(lVar2 + lVar14) & 0x6ef) != 0) {
        uVar11 = FUN_001c74bc(lVar1);
        uVar12 = FUN_001c74bc(param_2);
        if ((((uVar11 ^ uVar12) & 1) == 0) &&
           (uVar13 = FUN_001c6f58(lVar1,param_2), (uVar13 & 1) != 0)) {
          lVar2 = lVar2 + lVar14;
          *(int *)(lVar2 + 0x50) = *(int *)(lVar2 + 0x50) + *(int *)(param_2 + 0x28);
          FUN_001c6f7c(lVar2 + 0x38,*(undefined8 *)(lVar2 + 0x40),*(undefined8 *)(param_2 + 0x1c),
                       *(undefined8 *)(param_2 + 0x20));
          return;
        }
      }
    }
    uVar15 = uVar15 + 1;
    lVar14 = lVar14 + 0x60;
  } while( true );
}

