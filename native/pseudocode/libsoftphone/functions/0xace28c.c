// rea decompile_all
// name: FUN_00ace28c
// address: 0xace28c
// body: available
// range: 0xace28c-0xace86f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ace28c(long param_1)

{
  undefined4 uVar1;
  ulong uVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  undefined ***pppuVar6;
  void *pvVar7;
  undefined8 uVar8;
  void *pvVar9;
  long lVar10;
  undefined **local_e0;
  long lStack_d8;
  undefined1 *local_d0;
  undefined8 uStack_c8;
  undefined4 local_c0;
  undefined3 uStack_bc;
  undefined ***local_b8;
  char *local_b0;
  undefined4 local_a8;
  char *local_a0;
  undefined4 local_98;
  char *local_90;
  undefined4 local_88;
  long *local_80;
  long lStack_78;
  undefined **local_70;
  long lStack_68;
  undefined1 *local_60;
  undefined8 uStack_58;
  undefined4 uStack_50;
  undefined3 uStack_4c;
  undefined ***local_48;
  
  if (*(long *)(param_1 + 8) == 0) {
    *(undefined8 *)(param_1 + 8) = 0;
  }
  else {
    local_88 = 0x36;
    local_90 = "AgentWithSipis::updateSipisAgent() - updating account\n";
    FUN_00c30fe4(&local_90);
    uVar2 = FUN_009fdd9c(*(long *)(param_1 + 8) + 0xb8,
                         *(undefined8 *)(*(long *)(param_1 + 0x10) + 0x308));
    if ((uVar2 & 1) != 0) {
      local_a8 = 0x46;
      local_b0 = "AgentWithSipis::updateSipisAgent() - same accounts, update not needed\n";
      FUN_00c30fe4(&local_b0);
      return;
    }
    FUN_00b10c54(*(undefined8 *)(param_1 + 8),0);
    uVar2 = FUN_00b10ab0(*(undefined8 *)(param_1 + 8),
                         *(undefined8 *)(*(long *)(param_1 + 0x10) + 0x308));
    if ((uVar2 & 1) != 0) {
      return;
    }
    local_98 = 0x4b;
    local_a0 = "AgentWithSipis::updateSipisAgent() - initialize needed, selector changed??\n";
    FUN_00c30fe4(&local_a0);
    pvVar7 = *(void **)(param_1 + 8);
    *(undefined8 *)(param_1 + 8) = 0;
    if (pvVar7 != (void *)0x0) {
      FUN_00b10438(pvVar7);
      operator_delete(pvVar7);
    }
  }
  pvVar7 = operator_new(0x1370);
  uVar8 = *(undefined8 *)(*(long *)(param_1 + 0x10) + 0x308);
  lVar10 = DAT_014693a0[0x23];
                    /* try { // try from 00ace388 to 00ace39f has its CatchHandler @ 00ace9d4 */
  uVar1 = (**(code **)(*DAT_014693a0 + 0x3a0))();
  FUN_00b0fb3c(pvVar7,uVar8,lVar10,uVar1);
  pvVar9 = *(void **)(param_1 + 8);
  *(void **)(param_1 + 8) = pvVar7;
  if ((pvVar9 != pvVar7) && (pvVar9 != (void *)0x0)) {
    FUN_00b10438(pvVar9);
    operator_delete(pvVar9);
  }
  FUN_0109b820(&local_80);
  lVar10 = lStack_78;
  plVar5 = local_80;
  local_48 = &local_70;
  uStack_4c = 0;
  uStack_50 = 0;
  local_70 = &PTR_LAB_013d6bd8;
  local_60 = &LAB_00ace9e8;
  uStack_58 = 0;
  lStack_68 = param_1;
                    /* try { // try from 00ace400 to 00ace407 has its CatchHandler @ 00ace9b4 */
  plVar3 = operator_new(0x48);
  *plVar3 = (long)&PTR_LAB_013b4b08;
  FUN_0109b820(plVar3 + 1);
  plVar3[8] = 0;
  *plVar3 = (long)&PTR_LAB_013ccaa8;
  plVar3[4] = 0;
  plVar3[3] = 0;
  plVar3[6] = 0;
  plVar3[5] = 0;
  *(undefined8 *)((long)plVar3 + 0x37) = 0;
  if (local_48 != (undefined ***)0x0) {
                    /* try { // try from 00ace454 to 00ace457 has its CatchHandler @ 00ace8d8 */
    lVar4 = (*(code *)(*local_48)[2])();
    plVar3[8] = lVar4;
  }
  lVar4 = *(long *)(param_1 + 8);
  plVar3[2] = lVar10;
  plVar3[1] = (long)plVar5;
  plVar5 = *(long **)(lVar4 + 0x10);
  *(long **)(lVar4 + 0x10) = plVar3;
  if ((plVar5 != plVar3) && (plVar5 != (long *)0x0)) {
    (**(code **)(*plVar5 + 8))();
  }
  FUN_0109b820(&local_80);
  lVar10 = lStack_78;
  plVar5 = local_80;
  local_48 = &local_70;
  uStack_4c = 0;
  uStack_50 = 0;
  local_70 = &PTR_LAB_013d6bd8;
  local_60 = &LAB_00acebe0;
  uStack_58 = 0;
  lStack_68 = param_1;
                    /* try { // try from 00ace4b8 to 00ace4bf has its CatchHandler @ 00ace994 */
  plVar3 = operator_new(0x48);
  *plVar3 = (long)&PTR_LAB_013b4b08;
  FUN_0109b820(plVar3 + 1);
  *plVar3 = (long)&PTR_LAB_013ccaa8;
  plVar3[8] = 0;
  plVar3[4] = 0;
  plVar3[3] = 0;
  plVar3[6] = 0;
  plVar3[5] = 0;
  *(undefined8 *)((long)plVar3 + 0x37) = 0;
  if (local_48 != (undefined ***)0x0) {
                    /* try { // try from 00ace4fc to 00ace4ff has its CatchHandler @ 00ace8c0 */
    lVar4 = (*(code *)(*local_48)[2])();
    plVar3[8] = lVar4;
  }
  lVar4 = *(long *)(param_1 + 8);
  plVar3[2] = lVar10;
  plVar3[1] = (long)plVar5;
  plVar5 = *(long **)(lVar4 + 0x18);
  *(long **)(lVar4 + 0x18) = plVar3;
  if ((plVar5 != plVar3) && (plVar5 != (long *)0x0)) {
    (**(code **)(*plVar5 + 8))();
  }
  FUN_0109b820(&local_80);
  lVar10 = lStack_78;
  plVar5 = local_80;
  local_48 = &local_70;
  uStack_4c = 0;
  uStack_50 = 0;
  local_70 = &PTR_LAB_013d6bd8;
  local_60 = &LAB_00acedd8;
  uStack_58 = 0;
  lStack_68 = param_1;
                    /* try { // try from 00ace560 to 00ace567 has its CatchHandler @ 00ace974 */
  plVar3 = operator_new(0x48);
  *plVar3 = (long)&PTR_LAB_013b4b08;
  FUN_0109b820(plVar3 + 1);
  *plVar3 = (long)&PTR_LAB_013ccaa8;
  plVar3[8] = 0;
  plVar3[4] = 0;
  plVar3[3] = 0;
  plVar3[6] = 0;
  plVar3[5] = 0;
  *(undefined8 *)((long)plVar3 + 0x37) = 0;
  if (local_48 != (undefined ***)0x0) {
                    /* try { // try from 00ace5a4 to 00ace5a7 has its CatchHandler @ 00ace8a8 */
    lVar4 = (*(code *)(*local_48)[2])();
    plVar3[8] = lVar4;
  }
  lVar4 = *(long *)(param_1 + 8);
  plVar3[2] = lVar10;
  plVar3[1] = (long)plVar5;
  plVar5 = *(long **)(lVar4 + 0x20);
  *(long **)(lVar4 + 0x20) = plVar3;
  if ((plVar5 != plVar3) && (plVar5 != (long *)0x0)) {
    (**(code **)(*plVar5 + 8))();
  }
  FUN_0109b820(&local_80);
  lVar10 = lStack_78;
  plVar5 = local_80;
  local_48 = &local_70;
  uStack_4c = 0;
  uStack_50 = 0;
  local_70 = &PTR_LAB_013d6bd8;
  local_60 = &LAB_00acefd0;
  uStack_58 = 0;
  lStack_68 = param_1;
                    /* try { // try from 00ace608 to 00ace60f has its CatchHandler @ 00ace954 */
  plVar3 = operator_new(0x48);
  *plVar3 = (long)&PTR_LAB_013b4b08;
  FUN_0109b820(plVar3 + 1);
  *plVar3 = (long)&PTR_LAB_013ccaa8;
  plVar3[8] = 0;
  plVar3[4] = 0;
  plVar3[3] = 0;
  plVar3[6] = 0;
  plVar3[5] = 0;
  *(undefined8 *)((long)plVar3 + 0x37) = 0;
  if (local_48 != (undefined ***)0x0) {
                    /* try { // try from 00ace64c to 00ace64f has its CatchHandler @ 00ace890 */
    lVar4 = (*(code *)(*local_48)[2])();
    plVar3[8] = lVar4;
  }
  lVar4 = *(long *)(param_1 + 8);
  plVar3[2] = lVar10;
  plVar3[1] = (long)plVar5;
  plVar5 = *(long **)(lVar4 + 0x28);
  *(long **)(lVar4 + 0x28) = plVar3;
  if ((plVar5 != plVar3) && (plVar5 != (long *)0x0)) {
    (**(code **)(*plVar5 + 8))();
  }
  FUN_0109b820(&local_80);
  plVar5 = local_80;
  local_48 = &local_70;
  uStack_4c = 0;
  uStack_50 = 0;
  local_70 = &PTR_LAB_013d6bd8;
  local_60 = &LAB_00acf1c0;
  uStack_58 = 0;
  lStack_68 = param_1;
                    /* try { // try from 00ace6b0 to 00ace6b7 has its CatchHandler @ 00ace934 */
  plVar3 = operator_new(0x48);
  *plVar3 = (long)&PTR_LAB_013b4b08;
  FUN_0109b820(plVar3 + 1);
  *plVar3 = (long)&PTR_LAB_013ccaa8;
  plVar3[8] = 0;
  plVar3[4] = 0;
  plVar3[3] = 0;
  plVar3[6] = 0;
  plVar3[5] = 0;
  *(undefined8 *)((long)plVar3 + 0x37) = 0;
  if (local_48 != (undefined ***)0x0) {
                    /* try { // try from 00ace6f4 to 00ace6f7 has its CatchHandler @ 00ace878 */
    lVar10 = (*(code *)(*local_48)[2])();
    plVar3[8] = lVar10;
  }
  lVar10 = *(long *)(param_1 + 8);
  plVar3[2] = lStack_78;
  plVar3[1] = (long)plVar5;
  plVar5 = *(long **)(lVar10 + 8);
  *(long **)(lVar10 + 8) = plVar3;
  if ((plVar5 != plVar3) && (plVar5 != (long *)0x0)) {
    plVar5 = (long *)(**(code **)(*plVar5 + 8))();
  }
  uStack_4c = 0;
  uStack_50 = 0;
  local_70 = &PTR_LAB_013d72a8;
  local_48 = &local_70;
  local_60 = &LAB_00acf1c4;
  uStack_58 = 0;
                    /* try { // try from 00ace750 to 00ace75b has its CatchHandler @ 00ace920 */
  lStack_68 = param_1;
  FUN_00ad1740(&local_80,plVar5,&local_70);
  if (local_48 != (undefined ***)0x0) {
                    /* try { // try from 00ace76c to 00ace773 has its CatchHandler @ 00ace874 */
    (*(code *)(*local_48)[3])(local_48,&local_70);
  }
  plVar5 = local_80;
  local_80 = (long *)0x0;
  plVar3 = *(long **)(*(long *)(param_1 + 8) + 0x60);
  *(long **)(*(long *)(param_1 + 8) + 0x60) = plVar5;
  if ((plVar3 != plVar5) && (plVar3 != (long *)0x0)) {
    (**(code **)(*plVar3 + 8))();
  }
  lVar10 = *(long *)(param_1 + 8);
  pppuVar6 = *(undefined ****)(lVar10 + 0x58);
  local_c0 = 0;
  uStack_bc = 0;
  local_e0 = &PTR_LAB_013d7310;
  lStack_d8 = param_1;
  local_d0 = &LAB_00acf420;
  uStack_c8 = 0;
  local_b8 = &local_e0;
  if (pppuVar6 != &local_e0) {
    if (pppuVar6 != (undefined ***)0x0) {
                    /* try { // try from 00ace7e8 to 00ace813 has its CatchHandler @ 00ace8f0 */
      (*(code *)(*pppuVar6)[3])(pppuVar6,lVar10 + 0x30);
      *(undefined8 *)(lVar10 + 0x58) = 0;
      if (local_b8 == (undefined ***)0x0) goto LAB_00ace838;
    }
    uVar8 = (*(code *)(*local_b8)[1])(local_b8,lVar10 + 0x30);
    *(undefined8 *)(lVar10 + 0x58) = uVar8;
    pppuVar6 = local_b8;
  }
  if (pppuVar6 != (undefined ***)0x0) {
                    /* try { // try from 00ace82c to 00ace833 has its CatchHandler @ 00ace870 */
    (*(code *)(*pppuVar6)[3])(pppuVar6,&local_e0);
    local_b8 = (undefined ***)0x0;
  }
LAB_00ace838:
                    /* try { // try from 00ace83c to 00ace843 has its CatchHandler @ 00ace900 */
  FUN_00acf458(param_1,param_1 + 0x18);
  if (local_80 != (long *)0x0) {
    (**(code **)(*local_80 + 8))();
  }
  return;
}

