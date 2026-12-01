// rea decompile_all
// name: FUN_00472308
// address: 0x472308
// body: available
// range: 0x472308-0x47289f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x47289c to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00472308(byte *param_1,byte *param_2,byte *param_3,ulong param_4,ulong *param_5,
                 ulong *param_6,long *param_7)

{
  long lVar1;
  byte bVar2;
  long lVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  int iVar6;
  undefined1 *puVar7;
  byte *pbVar8;
  byte *pbVar9;
  undefined1 *puVar10;
  byte *pbVar11;
  byte *pbVar12;
  ulong uVar13;
  uint uVar14;
  long *plVar15;
  uint uVar16;
  long lVar17;
  long *plVar18;
  byte *pbVar19;
  byte *pbVar20;
  undefined8 local_90;
  undefined1 *local_88;
  void *local_80;
  undefined8 **local_78;
  undefined8 *local_70;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  lVar17 = *param_7;
  local_80 = (void *)0x0;
  local_90 = &DAT_004c4c78;
  local_88 = &LAB_0047ff74;
  if (DAT_004c4c78 != -1) {
    local_70 = &local_90;
    local_78 = &local_70;
    FUN_00485458(&DAT_004c4c78,&local_78,&LAB_00484264);
  }
  lVar1 = *(long *)(lVar17 + 0x10);
  if (((long)DAT_004c4c80 - 1U < (ulong)(*(long *)(lVar17 + 0x18) - lVar1 >> 3)) &&
     (plVar18 = *(long **)(lVar1 + ((long)DAT_004c4c80 - 1U) * 8), plVar18 != (long *)0x0)) {
    lVar17 = *param_7;
    local_80 = (void *)0x0;
    local_90 = &DAT_004c4cc8;
    local_88 = &LAB_0047ff74;
    if (DAT_004c4cc8 != -1) {
      local_70 = &local_90;
      local_78 = &local_70;
      FUN_00485458(&DAT_004c4cc8,&local_78,&LAB_00484264);
    }
    lVar1 = *(long *)(lVar17 + 0x10);
    if (((long)DAT_004c4cd0 - 1U < (ulong)(*(long *)(lVar17 + 0x18) - lVar1 >> 3)) &&
       (plVar15 = *(long **)(lVar1 + ((long)DAT_004c4cd0 - 1U) * 8), plVar15 != (long *)0x0)) {
      (**(code **)(*plVar15 + 0x28))(&local_90,plVar15);
      *param_6 = param_4;
      if ((*param_1 == 0x2d) || (pbVar19 = param_1, *param_1 == 0x2b)) {
                    /* try { // try from 00472468 to 0047246f has its CatchHandler @ 004728bc */
        uVar4 = (**(code **)(*plVar18 + 0x38))(plVar18);
        puVar7 = (undefined1 *)*param_6;
        pbVar19 = param_1 + 1;
        *param_6 = (ulong)(puVar7 + 1);
        *puVar7 = uVar4;
      }
      if ((((long)param_3 - (long)pbVar19 < 2) || (*pbVar19 != 0x30)) ||
         ((pbVar19[1] | 0x20) != 0x78)) {
        if (pbVar19 < param_3) {
          pbVar20 = pbVar19;
          do {
            bVar2 = *pbVar20;
            if (((DAT_004c4c28 & 1) == 0) && (iVar6 = FUN_00488f74(&DAT_004c4c28), iVar6 != 0)) {
                    /* try { // try from 004725c8 to 004725db has its CatchHandler @ 004728a4 */
              DAT_004c4c20 = newlocale(0x1fbf,"C",(__locale_t)0x0);
              FUN_004890d0(&DAT_004c4c28);
            }
                    /* try { // try from 004725a0 to 004725a7 has its CatchHandler @ 004728c8 */
            iVar6 = isdigit_l((uint)bVar2,DAT_004c4c20);
            if (iVar6 == 0) goto LAB_004725fc;
            pbVar20 = pbVar20 + 1;
          } while (param_3 != pbVar20);
          goto LAB_004725f8;
        }
LAB_004725f0:
        pbVar20 = pbVar19;
      }
      else {
                    /* try { // try from 004724bc to 004724eb has its CatchHandler @ 004728c4 */
        uVar4 = (**(code **)(*plVar18 + 0x38))(plVar18,0x30);
        puVar7 = (undefined1 *)*param_6;
        *param_6 = (ulong)(puVar7 + 1);
        *puVar7 = uVar4;
        uVar4 = (**(code **)(*plVar18 + 0x38))(plVar18,pbVar19[1]);
        puVar7 = (undefined1 *)*param_6;
        pbVar19 = pbVar19 + 2;
        *param_6 = (ulong)(puVar7 + 1);
        *puVar7 = uVar4;
        if (param_3 <= pbVar19) goto LAB_004725f0;
        pbVar20 = pbVar19;
        do {
          bVar2 = *pbVar20;
          if (((DAT_004c4c28 & 1) == 0) && (iVar6 = FUN_00488f74(&DAT_004c4c28), iVar6 != 0)) {
                    /* try { // try from 00472550 to 00472563 has its CatchHandler @ 004728a0 */
            DAT_004c4c20 = newlocale(0x1fbf,"C",(__locale_t)0x0);
            FUN_004890d0(&DAT_004c4c28);
          }
                    /* try { // try from 00472528 to 0047252f has its CatchHandler @ 004728c0 */
          iVar6 = isxdigit_l((uint)bVar2,DAT_004c4c20);
          if (iVar6 == 0) goto LAB_004725fc;
          pbVar20 = pbVar20 + 1;
        } while (param_3 != pbVar20);
LAB_004725f8:
        pbVar20 = param_3;
LAB_004725fc:
      }
      puVar7 = (undefined1 *)((ulong)local_90 >> 1 & 0x7f);
      if (((ulong)local_90 & 1) != 0) {
        puVar7 = local_88;
      }
      if (puVar7 == (undefined1 *)0x0) {
                    /* try { // try from 0047277c to 0047278b has its CatchHandler @ 004728c4 */
        (**(code **)(*plVar18 + 0x40))(plVar18,pbVar19,pbVar20,*param_6);
        *param_6 = (ulong)(pbVar20 + (*param_6 - (long)pbVar19));
      }
      else {
        if ((pbVar19 != pbVar20) && (pbVar8 = pbVar20 + -1, pbVar11 = pbVar19, pbVar19 < pbVar8)) {
          do {
            pbVar12 = pbVar11 + 1;
            bVar2 = *pbVar11;
            *pbVar11 = *pbVar8;
            pbVar9 = pbVar8 + -1;
            *pbVar8 = bVar2;
            pbVar8 = pbVar9;
            pbVar11 = pbVar12;
          } while (pbVar12 < pbVar9);
        }
                    /* try { // try from 0047265c to 00472663 has its CatchHandler @ 004728b8 */
        uVar4 = (**(code **)(*plVar15 + 0x20))(plVar15);
        if (pbVar19 < pbVar20) {
          puVar7 = (undefined1 *)0x0;
          uVar14 = 0;
          pbVar11 = pbVar19;
          do {
            if (((ulong)local_90 & 1) == 0) {
              bVar2 = puVar7[(long)&local_90 + 1];
            }
            else {
              bVar2 = *(byte *)((long)local_80 + (long)puVar7);
            }
            if ((bVar2 != 0) && (uVar14 == bVar2)) {
              puVar10 = (undefined1 *)*param_6;
              uVar14 = 0;
              *param_6 = (ulong)(puVar10 + 1);
              *puVar10 = uVar4;
              puVar10 = (undefined1 *)((ulong)local_90 >> 1 & 0x7f);
              if (((ulong)local_90 & 1) != 0) {
                puVar10 = local_88;
              }
              uVar16 = (uint)puVar7;
              if (puVar7 < puVar10 + -1) {
                uVar16 = uVar16 + 1;
              }
              puVar7 = (undefined1 *)(ulong)uVar16;
            }
                    /* try { // try from 004726f0 to 004726f7 has its CatchHandler @ 004728d0 */
            uVar5 = (**(code **)(*plVar18 + 0x38))(plVar18,*pbVar11);
            puVar10 = (undefined1 *)*param_6;
            pbVar11 = pbVar11 + 1;
            uVar14 = uVar14 + 1;
            *param_6 = (ulong)(puVar10 + 1);
            *puVar10 = uVar5;
          } while (pbVar20 != pbVar11);
        }
        if ((pbVar19 + (param_4 - (long)param_1) != (byte *)*param_6) &&
           (pbVar11 = (byte *)*param_6 + -1, pbVar19 + (param_4 - (long)param_1) < pbVar11)) {
          pbVar19 = pbVar19 + (param_4 - (long)param_1);
          do {
            pbVar9 = pbVar19 + 1;
            bVar2 = *pbVar19;
            *pbVar19 = *pbVar11;
            pbVar8 = pbVar11 + -1;
            *pbVar11 = bVar2;
            pbVar11 = pbVar8;
            pbVar19 = pbVar9;
          } while (pbVar9 < pbVar8);
        }
      }
      if (pbVar20 < param_3) {
        do {
          if (*pbVar20 == 0x2e) {
                    /* try { // try from 004727f0 to 00472827 has its CatchHandler @ 004728c4 */
            uVar4 = (**(code **)(*plVar15 + 0x18))(plVar15);
            puVar7 = (undefined1 *)*param_6;
            pbVar20 = pbVar20 + 1;
            *param_6 = (ulong)(puVar7 + 1);
            *puVar7 = uVar4;
            goto LAB_0047280c;
          }
                    /* try { // try from 004727bc to 004727c3 has its CatchHandler @ 004728cc */
          uVar4 = (**(code **)(*plVar18 + 0x38))(plVar18);
          puVar7 = (undefined1 *)*param_6;
          pbVar20 = pbVar20 + 1;
          *param_6 = (ulong)(puVar7 + 1);
          *puVar7 = uVar4;
        } while (param_3 != pbVar20);
        pbVar20 = param_3;
      }
LAB_0047280c:
      (**(code **)(*plVar18 + 0x40))(plVar18,pbVar20,param_3,*param_6);
      uVar13 = *param_6;
      *param_6 = (ulong)(param_3 + (uVar13 - (long)pbVar20));
      pbVar19 = param_3 + (uVar13 - (long)pbVar20);
      if (param_2 != param_3) {
        pbVar19 = param_2 + (param_4 - (long)param_1);
      }
      *param_5 = (ulong)pbVar19;
      if (((ulong)local_90 & 1) != 0) {
        free(local_80);
      }
      if (*(long *)(lVar3 + 0x28) == local_68) {
        return;
      }
      goto LAB_0047289c;
    }
  }
  FUN_0045f8e4();
LAB_0047289c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

