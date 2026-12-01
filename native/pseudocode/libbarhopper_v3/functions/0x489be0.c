// rea decompile_all
// name: FUN_00489be0
// address: 0x489be0
// body: available
// range: 0x489be0-0x489f1b inclusive
// range: 0x489f3c-0x489f4b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x489f48 to 0x48d844 FUN_0048d844 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00489be0(long param_1)

{
  long lVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  ulong uVar5;
  undefined8 uVar6;
  long *plVar7;
  long *plVar8;
  undefined8 *puVar9;
  ulong uVar10;
  ulong uVar11;
  byte *extraout_x9;
  undefined1 *unaff_x19;
  ulong uVar12;
  undefined ***unaff_x23;
  undefined ***pppuVar13;
  long lVar14;
  undefined8 uVar15;
  undefined *puVar16;
  byte *pbVar18;
  byte *pbVar17;
  long lVar19;
  ulong uVar20;
  undefined **local_78;
  byte *local_70;
  undefined ***local_68;
  
  if (param_1 == 0) {
    param_1 = FUN_00489bb0(0,0);
  }
  FUN_00488c94();
  uVar5 = FUN_00488acc(param_1);
  if ((uVar5 & 1) == 0) {
    uVar6 = FUN_0048938c();
    uVar15 = FUN_00489318();
    lVar14 = 0;
  }
  else {
    uVar15 = *(undefined8 *)(param_1 + -0x40);
    uVar6 = *(undefined8 *)(param_1 + -0x38);
    unaff_x19 = *(undefined1 **)(param_1 + -0x18);
    lVar14 = param_1 + -0x60;
    unaff_x23 = (undefined ***)(long)(int)~*(uint *)(param_1 + -0x24);
  }
                    /* try { // try from 00489c54 to 00489c57 has its CatchHandler @ 00489c58 */
  FUN_00489370(uVar15);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00489c54 with catch @ 00489c58
                        */
  FUN_00488c94();
  pppuVar13 = unaff_x23;
  if ((uVar5 & 1) == 0) goto LAB_00489ea8;
  local_70 = unaff_x19 + 1;
                    /* try { // try from 00489c6c to 00489c73 has its CatchHandler @ 00489f3c */
  FUN_00489f50(&local_70,*unaff_x19);
  bVar3 = *local_70;
  uVar5 = (ulong)bVar3;
  if (uVar5 != 0xff) goto LAB_00489c8c;
  do {
    FUN_004893a0(uVar6);
    local_70 = extraout_x9;
LAB_00489c8c:
    uVar10 = 0;
    uVar20 = 0;
    pbVar18 = local_70 + 1;
    do {
      pbVar17 = pbVar18 + 1;
      bVar2 = *pbVar18;
      uVar20 = ((ulong)bVar2 & 0x7f) << (uVar10 & 0x3f) | uVar20;
      uVar10 = uVar10 + 7;
      pbVar18 = pbVar17;
    } while ((char)bVar2 < '\0');
    local_70 = pbVar17;
                    /* try { // try from 00489cb4 to 00489cb7 has its CatchHandler @ 00489f38 */
    plVar7 = (long *)FUN_00488f50();
    lVar19 = *plVar7;
  } while (lVar19 == 0);
  lVar1 = lVar19 + 0x60;
                    /* try { // try from 00489cc8 to 00489ccf has its CatchHandler @ 00489f34 */
  uVar4 = FUN_00488acc(lVar1);
  if ((lVar19 != lVar14) && (((uVar4 ^ 1) & 1) == 0)) {
    uVar15 = *(undefined8 *)(lVar19 + 0x10);
                    /* try { // try from 00489d00 to 00489d03 has its CatchHandler @ 00489f30 */
    lVar14 = FUN_00488ac0(lVar1);
    if (lVar14 == 0x434c4e47432b2b01) {
      pppuVar13 = *(undefined ****)(lVar19 + 8);
    }
    else {
      pppuVar13 = (undefined ***)(lVar19 + 0x80);
    }
    uVar12 = uVar5 & 0xf;
    uVar10 = 0;
    uVar11 = 0;
    puVar16 = (undefined *)((long)unaff_x23 + uVar20);
    while( true ) {
      for (; uVar11 = ((ulong)pbVar17[(long)puVar16] & 0x7f) << (uVar10 & 0x3f) | uVar11,
          (char)pbVar17[(long)puVar16] < '\0'; puVar16 = puVar16 + 1) {
        uVar10 = uVar10 + 7;
      }
      if (uVar11 == 0) goto LAB_00489dd0;
      if ((0xc < (uint)uVar12) || ((0x1c1dU >> uVar12 & 1) == 0)) goto LAB_00489e90;
      local_68 = (undefined ***)(pbVar17 + uVar11 * *(long *)(&DAT_0014a5d0 + uVar12 * 8) + uVar20);
                    /* try { // try from 00489d98 to 00489dbb has its CatchHandler @ 00489f18 */
      plVar8 = (long *)FUN_00489f50(&local_68,uVar5);
      local_68 = pppuVar13;
      uVar10 = (**(code **)(*plVar8 + 0x20))(plVar8,uVar15,&local_68);
      if ((uVar10 & 1) != 0) break;
      uVar10 = 0;
      uVar11 = 0;
      puVar16 = puVar16 + 1;
    }
    *(int *)(lVar19 + 0x38) = -*(int *)(lVar19 + 0x38);
    *(int *)(plVar7 + 1) = (int)plVar7[1] + 1;
                    /* try { // try from 00489f00 to 00489f17 has its CatchHandler @ 00489f30 */
    FUN_00488d30();
    FUN_00488d30();
    FUN_00488c94(lVar1);
    uVar15 = FUN_00488e18();
    goto LAB_00489f18;
  }
LAB_00489dd0:
  pppuVar13 = (undefined ***)&DAT_0049aa68;
  puVar16 = (undefined *)((long)unaff_x23 + uVar20);
  local_78 = &PTR_FUN_0049aa78;
  uVar11 = (ulong)(bVar3 + 6) & 0xf;
  uVar5 = 0;
  uVar10 = 0;
  while( true ) {
    for (; uVar10 = ((ulong)pbVar17[(long)puVar16] & 0x7f) << (uVar5 & 0x3f) | uVar10,
        (char)pbVar17[(long)puVar16] < '\0'; puVar16 = puVar16 + 1) {
      uVar5 = uVar5 + 7;
    }
    if (uVar10 == 0) goto LAB_00489e9c;
    if ((10 < (uint)uVar11) || ((0x747U >> uVar11 & 1) == 0)) goto LAB_00489e90;
    local_68 = (undefined ***)(pbVar17 + uVar10 * *(long *)(&DAT_0014a638 + uVar11 * 8) + uVar20);
                    /* try { // try from 00489e58 to 00489e7b has its CatchHandler @ 00489f20 */
    plVar7 = (long *)FUN_00489f50(&local_68,(uint)bVar3);
    local_68 = &local_78;
    uVar5 = (**(code **)(*plVar7 + 0x20))(plVar7,&PTR_PTR_0049aa90,&local_68);
    if ((uVar5 & 1) != 0) break;
    uVar5 = 0;
    uVar10 = 0;
    puVar16 = puVar16 + 1;
  }
  goto LAB_00489eb4;
LAB_00489e90:
  FUN_00489bb0(1,param_1);
LAB_00489e9c:
  FUN_0048b89c(&local_78);
LAB_00489ea8:
  FUN_00488d30();
  FUN_004893a0(uVar6);
LAB_00489eb4:
                    /* try { // try from 00489eb4 to 00489eb7 has its CatchHandler @ 00489f1c */
  FUN_00488d30();
  puVar9 = (undefined8 *)FUN_00488af0(8);
  *puVar9 = pppuVar13 + 2;
                    /* try { // try from 00489ec8 to 00489edb has its CatchHandler @ 00489f1c */
  uVar15 = FUN_00488b68(puVar9,&PTR_PTR_0049aa90,FUN_0048b89c);
LAB_00489f18:
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00489d98 with catch @ 00489f18
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00489c6c with catch @ 00489f3c
                        */
                    /* try { // try from 00489f40 to 00489f43 has its CatchHandler @ 00489f4c */
  FUN_00488d30();
                    /* WARNING: Subroutine does not return */
  FUN_0048d844(uVar15);
}

