// rea decompile_all
// name: FUN_00209460
// address: 0x209460
// body: available
// range: 0x209460-0x209693 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x209690 to 0x1c0d1c FUN_001c0d1c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00209460(long param_1)

{
  char cVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  long extraout_x8;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  ulong uVar10;
  long lVar11;
  double dVar12;
  double dVar13;
  long local_70;
  long lStack_68;
  undefined8 local_60;
  undefined1 auStack_58 [8];
  
  lVar6 = *(long *)(param_1 + 8);
  lVar11 = *(long *)(param_1 + 0x10);
  cVar1 = SBORROW8(lVar6,lVar11);
  cVar2 = lVar6 - lVar11 < 0;
  if (lVar6 == lVar11) {
    FUN_0020a174(&local_70);
    FUN_001bf3d8(auStack_58,&local_70);
    FUN_0020922c(param_1 + 8,auStack_58);
    FUN_001bf418(auStack_58);
    FUN_001ab3e8(&local_70);
  }
  else {
    uVar5 = FUN_0020cb64();
    if ((uVar5 & 1) == 0) {
      uVar10 = 0;
      uVar5 = 1;
      dVar13 = 10.0;
      while( true ) {
        FUN_0020cae4(*(undefined8 *)(param_1 + 8));
        iVar3 = (int)uVar10;
        if (cVar2 == cVar1) break;
        lVar6 = *(long *)(extraout_x8 + uVar5 * 8);
        if (*(int *)(lVar6 + 8) == 0) {
          if (dVar13 == 10.0) {
            dVar13 = (double)FUN_001f45e0(*(undefined8 *)(extraout_x8 + (long)iVar3 * 8));
            lVar6 = *(long *)(*(long *)(param_1 + 8) + uVar5 * 8);
          }
          dVar12 = (double)FUN_001f45e0(lVar6);
          cVar1 = NAN(dVar12) || NAN(dVar13);
          cVar2 = dVar12 < dVar13;
          if (((bool)cVar2) ||
             ((dVar12 == dVar13 &&
              (iVar3 = FUN_0020a054(*(undefined8 *)(*(long *)(param_1 + 8) + uVar5 * 8),
                                    *(undefined8 *)(*(long *)(param_1 + 8) + (long)iVar3 * 8)),
              iVar3 < 0)))) {
            uVar10 = uVar5 & 0xffffffff;
            dVar13 = dVar12;
          }
        }
        uVar5 = uVar5 + 1;
      }
      FUN_001f4450(*(undefined8 *)(extraout_x8 + (long)iVar3 * 8));
      local_70 = 0;
      lStack_68 = 0;
      local_60 = 0;
      FUN_00209fe4(&local_70,
                   (*(long *)(param_1 + 0x10) - *(long *)(param_1 + 8)) * 0x20000000 >> 0x20);
      iVar4 = FUN_00208d70(param_1,uVar10);
      FUN_0020922c(&local_70,*(long *)(param_1 + 8) + (long)iVar3 * 8);
      lVar11 = 0;
      lVar6 = 0;
      while( true ) {
        lVar7 = *(long *)(param_1 + 8);
        lVar8 = *(long *)(param_1 + 0x10);
        if ((int)((ulong)(lVar8 - lVar7) >> 3) <= lVar6) break;
        if (lVar6 < iVar3 || iVar4 < lVar6) {
          *(int *)(*(long *)(lVar7 + lVar11) + 8) = *(int *)(*(long *)(lVar7 + lVar11) + 8) + 1;
          FUN_0020922c(&local_70,*(long *)(param_1 + 8) + lVar11);
        }
        lVar6 = lVar6 + 1;
        lVar11 = lVar11 + 8;
      }
      lVar11 = 0;
      for (lVar6 = 0; lVar6 < (int)((ulong)(lVar8 - lVar7) >> 3); lVar6 = lVar6 + 1) {
        if (iVar3 < lVar6 && lVar6 <= iVar4) {
          *(int *)(*(long *)(lVar7 + lVar11) + 8) = *(int *)(*(long *)(lVar7 + lVar11) + 8) + -1;
          FUN_0020922c(&local_70,*(long *)(param_1 + 8) + lVar11);
          lVar7 = *(long *)(param_1 + 8);
          lVar8 = *(long *)(param_1 + 0x10);
        }
        lVar11 = lVar11 + 8;
      }
      uVar9 = *(undefined8 *)(param_1 + 0x18);
      *(long *)(param_1 + 0x10) = lStack_68;
      *(long *)(param_1 + 8) = local_70;
      *(undefined8 *)(param_1 + 0x18) = local_60;
      local_70 = lVar7;
      lStack_68 = lVar8;
      local_60 = uVar9;
      FUN_001bf5f4(&local_70);
    }
    else {
      FUN_002087e8(param_1);
    }
  }
  FUN_0020892c(param_1);
  FUN_00209138(param_1);
  FUN_0020cb98();
  FUN_001c0d1c();
  return;
}

