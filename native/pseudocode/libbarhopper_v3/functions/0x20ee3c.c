// rea decompile_all
// name: FUN_0020ee3c
// address: 0x20ee3c
// body: available
// range: 0x20ee3c-0x20f29b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0020ee3c(long param_1,long *param_2,long *param_3,int *param_4)

{
  uint uVar1;
  long lVar2;
  uint uVar3;
  char *pcVar4;
  bool bVar5;
  int *piVar6;
  char *pcVar7;
  undefined1 extraout_w8;
  undefined4 extraout_w8_00;
  long *plVar8;
  ulong uVar9;
  long lVar10;
  undefined4 extraout_w9;
  long lVar11;
  long lVar12;
  ulong uVar13;
  int iVar14;
  ulong uVar15;
  char *pcVar16;
  int iVar17;
  int *piVar18;
  int iVar19;
  int *piVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int local_c0;
  int iStack_bc;
  long local_b8;
  long local_b0;
  undefined8 local_a8;
  long local_a0;
  long local_98;
  undefined8 local_90;
  char *local_88;
  char *local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  
  local_88 = (char *)CONCAT44(local_88._4_4_,0xffffffff);
  FUN_001ca664(param_3,((*(long **)(param_1 + 0x18))[1] - **(long **)(param_1 + 0x18)) * 0x20000000
                       >> 0x20,&local_88);
  plVar8 = *(long **)(param_1 + 0x18);
  bVar5 = true;
  if ((int)((ulong)(plVar8[1] - *plVar8) >> 3) != 0) {
    local_88 = (char *)0x0;
    local_80 = (char *)0x0;
    local_78 = 0;
    local_a0 = 0;
    local_98 = 0;
    local_90 = 0;
    local_b8 = 0;
    local_b0 = 0;
    local_a8 = 0;
    local_c0 = *(int *)(param_1 + 8);
    piVar18 = (int *)*plVar8;
    piVar20 = piVar18 + (long)*(int *)*param_2 * 2;
    iStack_bc = local_c0;
    piVar6 = (int *)FUN_00214174(piVar20[1],piVar18,&local_70);
    iVar19 = piVar6[1];
    uVar15 = 0;
    uVar13 = 0;
    iVar22 = *piVar6;
    while( true ) {
      iVar21 = iVar22;
      iVar22 = iVar21;
      if (!(iVar21 != local_c0 || iVar19 != iStack_bc)) break;
      while (iVar22 == iVar21) {
        uVar9 = -(uVar13 >> 0x1f) & 0xfffffff800000000 | uVar13 << 3;
        iVar22 = 0;
        iVar17 = (int)uVar15;
        while( true ) {
          uVar9 = uVar9 + 8;
          if (*piVar18 != iVar21 || piVar18[1] != iVar19) break;
          iVar23 = (int)uVar13 + iVar22;
          iVar22 = iVar22 + 1;
          lVar11 = **(long **)(param_1 + 0x18);
          piVar18 = &local_c0;
          if (iVar23 + 1 != (int)((ulong)((*(long **)(param_1 + 0x18))[1] - lVar11) >> 3)) {
            piVar18 = (int *)(lVar11 + uVar9);
          }
        }
        iVar23 = 0;
        lVar11 = 0;
        lVar10 = (long)iVar17;
        lVar12 = uVar15 << 0x20;
        while (piVar20[1] == iVar21 && *piVar20 == iVar19) {
          lVar2 = **(long **)(param_1 + 0x18);
          if (iVar17 + (int)lVar11 + 1 ==
              (int)((ulong)((*(long **)(param_1 + 0x18))[1] - lVar2) >> 3)) {
            piVar20 = &local_c0;
          }
          else {
            piVar20 = (int *)(lVar2 + (long)*(int *)(*param_2 + (long)iVar17 * 4 + 4 + lVar11 * 4) *
                                      8);
          }
          lVar12 = lVar12 + 0x100000000;
          lVar11 = lVar11 + 1;
          iVar23 = iVar23 + 1;
        }
        uVar1 = (int)uVar13 + iVar22;
        uVar15 = lVar11 + (uVar15 & 0xffffffff);
        if (iVar21 == iVar19) {
          for (; lVar10 < lVar12 >> 0x20; lVar10 = lVar10 + 1) {
            *(int *)(*param_3 + lVar10 * 4) = (int)lVar10;
          }
        }
        else {
          uVar9 = uVar15 & 0xffffffff;
          iVar14 = 0;
          for (; iVar22 < iVar23; iVar23 = iVar23 + -1) {
            uVar3 = (int)uVar9 - 1;
            uVar9 = (ulong)uVar3;
            FUN_002140cc(1);
            local_70 = CONCAT71(local_70._1_7_,extraout_w8);
            local_70 = CONCAT44(uVar3,(undefined4)local_70);
            uStack_68 = CONCAT44(iVar14,iVar19);
            FUN_0021058c();
            iVar14 = iVar14 + 1;
          }
          while( true ) {
            iVar22 = (int)uVar13;
            if ((int)uVar9 <= iVar17) break;
            FUN_002140cc();
            iVar23 = iVar14 + 1;
            local_70 = CONCAT44(iVar22,(int)local_70) & 0xffffffffffffff00;
            uStack_68 = CONCAT44(iVar14,iVar19);
            FUN_0021058c();
            uVar3 = (int)uVar9 - 1;
            uVar9 = (ulong)uVar3;
            FUN_002140cc();
            iVar14 = iVar14 + 2;
            local_70 = CONCAT71(local_70._1_7_,1);
            local_70 = CONCAT44(uVar3,(undefined4)local_70);
            uStack_68 = CONCAT44(iVar23,iVar19);
            FUN_0021058c();
            uVar13 = (ulong)(iVar22 + 1);
          }
          for (iVar17 = 0; iVar22 + iVar17 < (int)uVar1; iVar17 = iVar17 + 1) {
            FUN_002140cc();
            local_70 = CONCAT44(extraout_w8_00,(int)local_70) & 0xffffffffffffff00;
            uStack_68 = CONCAT44(extraout_w9,iVar19);
            FUN_0021058c();
          }
        }
        piVar6 = (int *)FUN_00214174(piVar20[1],piVar18,&local_70);
        iVar19 = piVar6[1];
        uVar13 = (ulong)uVar1;
        iVar22 = *piVar6;
      }
      if (local_88 != local_80) {
        local_70 = CONCAT44(*(undefined4 *)(local_88 + 8),iVar21);
        uStack_68 = param_1;
        FUN_0021110c(local_88 + 0x10,local_80,&local_70);
        pcVar4 = local_80;
        for (pcVar16 = local_88; pcVar4 != pcVar16; pcVar16 = pcVar16 + 0x10) {
          if (*pcVar16 == '\0') {
            pcVar7 = pcVar16 + 4;
            if (local_a0 == local_98) {
              plVar8 = &local_b8;
              goto LAB_0020f160;
            }
            *(undefined4 *)(*param_3 + (long)*(int *)(local_98 + -4) * 4) = *(undefined4 *)pcVar7;
            local_98 = local_98 + -4;
          }
          else {
            plVar8 = &local_a0;
            pcVar7 = (char *)(*param_2 + (long)*(int *)(pcVar16 + 4) * 4);
LAB_0020f160:
            FUN_001bc3bc(plVar8,pcVar7);
          }
        }
        thunk_FUN_001bcf68(local_b8,local_b0);
        for (; lVar11 = local_a0, local_b8 != local_b0; local_b0 = local_b0 + -4) {
          if (local_a0 == local_98) goto LAB_0020f240;
          *(undefined4 *)(*param_3 + (long)*(int *)(local_98 + -4) * 4) =
               *(undefined4 *)(local_b0 + -4);
          local_98 = local_98 + -4;
        }
        if (local_a0 == local_98) {
          lVar11 = local_98;
        }
        else if (*param_4 == 0) {
          FUN_001bee38(&local_70,"Given edges do not form loops (indegree != outdegree)");
          FUN_001f3c54(param_4,0x12f,&local_70);
          lVar11 = local_a0;
        }
LAB_0020f240:
        local_98 = lVar11;
        local_b0 = local_b8;
        local_80 = local_88;
      }
    }
    bVar5 = *param_4 == 0;
    FUN_001ab3e8(&local_b8);
    FUN_00214180();
    FUN_001ab3e8(&local_88);
  }
  return bVar5;
}

