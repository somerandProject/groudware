// rea decompile_all
// name: FUN_00739788
// address: 0x739788
// body: available
// range: 0x739788-0x739ce3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00739788(long *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  long *plVar3;
  long lVar4;
  undefined *puVar5;
  ulong uVar6;
  undefined **local_90;
  undefined **local_88;
  undefined8 local_80;
  undefined **local_78;
  long local_70;
  undefined8 *local_58;
  undefined1 auStack_48 [16];
  long *local_38;
  
  lVar4 = DAT_014693a0;
  switch(*param_2) {
  case 1:
    FUN_012f9fbc(param_1);
    goto switchD_007397c8_caseD_4;
  case 2:
    FUN_012f9fcc(param_1);
    goto switchD_007397c8_caseD_4;
  case 3:
    local_80 = *(undefined8 *)((long)param_1 + *(long *)(*param_1 + -0x18) + 8);
    local_70 = *(long *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18);
    if (local_70 != 0) {
      *(int *)(local_70 + 4) = *(int *)(local_70 + 4) + 1;
    }
    local_78 = &PTR_FUN_013a97c0;
    local_90 = &PTR_LAB_013b8aa8;
    local_88 = &PTR_LAB_013b8ad0;
                    /* try { // try from 0073982c to 0073983b has its CatchHandler @ 00739d44 */
    FUN_00743cbc(&local_90,7);
    break;
  default:
    goto switchD_007397c8_caseD_4;
  case 5:
    FUN_012f9fdc(param_1);
    goto switchD_007397c8_caseD_4;
  case 6:
    FUN_012f9ffc(param_1);
    goto switchD_007397c8_caseD_4;
  case 8:
    local_80 = *(undefined8 *)((long)param_1 + *(long *)(*param_1 + -0x18) + 8);
    local_70 = *(long *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18);
    if (local_70 != 0) {
      *(int *)(local_70 + 4) = *(int *)(local_70 + 4) + 1;
    }
    local_78 = &PTR_FUN_013a97c0;
    local_90 = &PTR_LAB_013b8aa8;
    local_88 = &PTR_LAB_013b8ad0;
                    /* try { // try from 007398a0 to 007398af has its CatchHandler @ 00739d40 */
    FUN_00743cbc(&local_90,6);
    break;
  case 9:
    local_80 = *(undefined8 *)((long)param_1 + *(long *)(*param_1 + -0x18) + 8);
    local_70 = *(long *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18);
    if (local_70 != 0) {
      *(int *)(local_70 + 4) = *(int *)(local_70 + 4) + 1;
    }
    local_78 = &PTR_FUN_013a97c0;
    local_90 = &PTR_LAB_013b8aa8;
    local_88 = &PTR_LAB_013b8ad0;
                    /* try { // try from 007398fc to 0073990b has its CatchHandler @ 00739d3c */
    FUN_00743cbc(&local_90,5);
    break;
  case 10:
    puVar5 = &DAT_0143dd20;
    goto LAB_00739c24;
  case 0xb:
    local_80 = *(undefined8 *)((long)param_1 + *(long *)(*param_1 + -0x18) + 8);
    local_70 = *(long *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18);
    if (local_70 != 0) {
      *(int *)(local_70 + 4) = *(int *)(local_70 + 4) + 1;
    }
    local_78 = &PTR_FUN_013a97c0;
    local_90 = &PTR_LAB_013b8aa8;
    local_88 = &PTR_LAB_013b8ad0;
                    /* try { // try from 00739964 to 00739973 has its CatchHandler @ 00739d38 */
    FUN_00743cbc(&local_90,1);
    break;
  case 0xc:
    local_80 = *(undefined8 *)((long)param_1 + *(long *)(*param_1 + -0x18) + 8);
    local_70 = *(long *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18);
    if (local_70 != 0) {
      *(int *)(local_70 + 4) = *(int *)(local_70 + 4) + 1;
    }
    local_78 = &PTR_FUN_013a97c0;
    local_90 = &PTR_LAB_013b8aa8;
    local_88 = &PTR_LAB_013b8ad0;
                    /* try { // try from 007399c0 to 007399cf has its CatchHandler @ 00739d34 */
    FUN_00743cbc(&local_90,1);
    break;
  case 0xd:
    FUN_00739170(&local_90,&DAT_0143db90,param_1);
                    /* try { // try from 007399f4 to 007399fb has its CatchHandler @ 00739d18 */
    local_38 = (long *)FUN_012a18cc(&local_90);
    if (local_38 != (long *)0x0) {
      *(int *)((long)local_38 + 0xa4) = *(int *)((long)local_38 + 0xa4) + 1;
    }
                    /* try { // try from 00739a14 to 00739a1f has its CatchHandler @ 00739d08 */
    lVar4 = FUN_00906d14(lVar4 + 0x358,&local_38);
    plVar3 = local_38;
    if (local_38 != (long *)0x0) {
      if ((int)local_38[0x14] - 1U < 2) {
                    /* try { // try from 00739a3c to 00739a43 has its CatchHandler @ 00739ce4 */
        FUN_0096ea60(local_38);
      }
      iVar1 = *(int *)((long)plVar3 + 0xa4);
      iVar2 = iVar1 + -1;
      *(int *)((long)plVar3 + 0xa4) = iVar2;
      if (iVar2 == 0 || iVar1 < 1) {
        (**(code **)(*plVar3 + 8))(plVar3);
      }
    }
    local_58 = &DAT_013a97e0;
    FUN_0126cb58(auStack_48);
    if ((lVar4 == 0) || (*(char *)(lVar4 + 0xb0) == '\0')) {
      local_80 = *(undefined8 *)((long)param_1 + *(long *)(*param_1 + -0x18) + 8);
      local_70 = *(long *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18);
      if (local_70 != 0) {
        *(int *)(local_70 + 4) = *(int *)(local_70 + 4) + 1;
      }
      local_78 = &PTR_FUN_013a97c0;
      local_90 = &PTR_LAB_013b8aa8;
      local_88 = &PTR_LAB_013b8ad0;
                    /* try { // try from 00739cc8 to 00739cd7 has its CatchHandler @ 00739cec */
      FUN_00743cbc(&local_90,3);
    }
    else {
      local_80 = *(undefined8 *)((long)param_1 + *(long *)(*param_1 + -0x18) + 8);
      local_70 = *(long *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18);
      if (local_70 != 0) {
        *(int *)(local_70 + 4) = *(int *)(local_70 + 4) + 1;
      }
      local_78 = &PTR_FUN_013a97c0;
      local_90 = &PTR_LAB_013b8aa8;
      local_88 = &PTR_LAB_013b8ad0;
                    /* try { // try from 00739ad0 to 00739adf has its CatchHandler @ 00739ce8 */
      FUN_00743cbc(&local_90,2);
    }
    break;
  case 0xe:
    local_80 = *(undefined8 *)((long)param_1 + *(long *)(*param_1 + -0x18) + 8);
    local_70 = *(long *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18);
    if (local_70 != 0) {
      *(int *)(local_70 + 4) = *(int *)(local_70 + 4) + 1;
    }
    local_78 = &PTR_FUN_013a97c0;
    local_90 = &PTR_LAB_013b8aa8;
    local_88 = &PTR_LAB_013b8ad0;
                    /* try { // try from 00739b2c to 00739b3b has its CatchHandler @ 00739d04 */
    FUN_00743cbc(&local_90,9);
    break;
  case 0xf:
    local_80 = *(undefined8 *)((long)param_1 + *(long *)(*param_1 + -0x18) + 8);
    local_70 = *(long *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18);
    if (local_70 != 0) {
      *(int *)(local_70 + 4) = *(int *)(local_70 + 4) + 1;
    }
    local_78 = &PTR_FUN_013a97c0;
    local_90 = &PTR_LAB_013b8aa8;
    local_88 = &PTR_LAB_013b8ad0;
                    /* try { // try from 00739b88 to 00739b97 has its CatchHandler @ 00739d00 */
    FUN_00743cbc(&local_90,0xb);
    break;
  case 0x10:
    local_80 = *(undefined8 *)((long)param_1 + *(long *)(*param_1 + -0x18) + 8);
    local_70 = *(long *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18);
    if (local_70 != 0) {
      *(int *)(local_70 + 4) = *(int *)(local_70 + 4) + 1;
    }
    local_78 = &PTR_FUN_013a97c0;
    local_90 = &PTR_LAB_013b8aa8;
    local_88 = &PTR_LAB_013b8ad0;
                    /* try { // try from 00739bf8 to 00739c07 has its CatchHandler @ 00739cfc */
    FUN_00743cbc(&local_90,9);
    local_88 = (undefined **)&DAT_013a97e0;
    FUN_0126cb58(&local_78);
    puVar5 = &DAT_0143dc30;
LAB_00739c24:
    FUN_00739364(puVar5,param_1);
    goto switchD_007397c8_caseD_4;
  }
  local_88 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_78);
switchD_007397c8_caseD_4:
  uVar6 = FUN_00902a14(*param_2);
  if ((uVar6 & 1) == 0) {
    if (*param_2 != 10) {
      FUN_0073aa88(&DAT_0143dc80,param_1,0);
    }
  }
  else {
    FUN_00739364(&DAT_0143dc30,param_1);
  }
  return;
}

