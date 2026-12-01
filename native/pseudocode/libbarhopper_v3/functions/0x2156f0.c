// rea decompile_all
// name: FUN_002156f0
// address: 0x2156f0
// body: available
// range: 0x2156f0-0x2158ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2158ec to 0x21c3cc FUN_0021c3cc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002156f0(long *param_1,int param_2,uint param_3,uint param_4,uint param_5,
                 undefined8 *param_6,long param_7)

{
  int iVar1;
  undefined8 *puVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  byte bVar8;
  undefined4 uVar9;
  int iVar10;
  ulong uVar11;
  uint *puVar12;
  long *plVar13;
  ulong uVar14;
  uint uVar15;
  undefined8 uVar16;
  undefined8 *puVar17;
  uint uVar18;
  undefined8 uVar19;
  ulong local_98;
  undefined1 auStack_90 [8];
  ulong *local_88;
  
  puVar17 = *(undefined8 **)(*param_1 + 0x28 + (long)param_2 * 8);
  uVar19 = *(undefined8 *)(*param_1 + 0x28 + (1 - (long)param_2) * 8);
  uVar11 = FUN_002158f0();
  if ((uVar11 & 1) == 0) {
    bVar8 = 0;
  }
  else {
    FUN_00214290(param_7,param_2,param_3 & 1,param_4 & 1,param_5 & 1);
    param_6 = (undefined8 *)*param_6;
    FUN_00215a6c(auStack_90,uVar19,param_1 + 0xd,1);
    local_98 = *local_88;
    puVar12 = (uint *)thunk_FUN_00218400(param_6,&local_98);
    uVar11 = (ulong)puVar12[1];
    uVar18 = *puVar12;
    while( true ) {
      bVar4 = (int)uVar11 != 0;
      bVar5 = uVar18 != 0x7fffffff;
      if ((!bVar5) && ((int)uVar11 == 0)) break;
      plVar13 = (long *)FUN_0021c2f8(*puVar17,puVar17);
      *(long **)(param_7 + 0x38) = plVar13;
      uVar9 = FUN_0021c32c(*plVar13);
      *(undefined4 *)(param_7 + 0x40) = uVar9;
      uVar15 = uVar18;
      while (uVar15 == uVar18) {
        uVar9 = (**(code **)(*plVar13 + 0x48))(plVar13,uVar11);
        uVar19 = FUN_0021c304(*plVar13,plVar13);
        uVar16 = *param_6;
        iVar10 = (int)uVar19;
        *(undefined4 *)(param_7 + 0x44) = uVar9;
        *(int *)(param_7 + 0x48) = iVar10;
        iVar1 = (int)((ulong)uVar19 >> 0x20) + iVar10;
        bVar6 = uVar18 == (uint)uVar16;
        *(int *)(param_7 + 0xc4) = iVar10 + -1;
        bVar7 = (int)uVar11 == (int)((ulong)uVar16 >> 0x20);
        puVar2 = param_6 + 1;
        if (!bVar6 || !bVar7) {
          puVar2 = param_6;
        }
        *(int *)(param_7 + 0x4c) = iVar1;
        *(bool *)(param_7 + 0xc0) = bVar6 && bVar7;
        *(undefined1 *)(param_7 + 200) = 0;
        do {
          while( true ) {
            if (iVar1 <= (int)uVar11) {
              uVar14 = *local_88;
              goto LAB_0021589c;
            }
            uVar14 = FUN_00214320(param_7,(ulong)uVar18 | uVar11 << 0x20,auStack_90);
            if ((uVar14 & 1) == 0) goto LAB_002158cc;
            if (*(char *)(param_7 + 0xc0) == '\0') break;
            uVar11 = (ulong)((int)uVar11 + 1);
          }
          uVar14 = *local_88;
          uVar11 = uVar14 >> 0x20;
          bVar6 = false;
          bVar7 = true;
          bVar3 = false;
          if (uVar18 == (uint)uVar14) {
            iVar10 = (int)(uVar14 >> 0x20);
            bVar3 = SBORROW4(iVar1,iVar10);
            bVar6 = iVar1 - iVar10 < 0;
            bVar7 = iVar1 == iVar10;
          }
        } while (!bVar7 && bVar6 == bVar3);
LAB_0021589c:
        local_98 = uVar14;
        puVar12 = (uint *)thunk_FUN_00218400(puVar2,&local_98);
        uVar11 = (ulong)puVar12[1];
        param_6 = puVar2;
        uVar15 = *puVar12;
      }
      uVar18 = uVar15;
    }
    bVar5 = false;
    bVar4 = false;
LAB_002158cc:
    bVar8 = (bVar5 | bVar4) ^ 1;
  }
  FUN_0021c3cc(bVar8);
  return;
}

