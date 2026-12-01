// rea decompile_all
// name: FUN_01174960
// address: 0x1174960
// body: available
// range: 0x1174960-0x1174cfb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x01174aa4) */
/* WARNING: Removing unreachable block (ram,0x01174abc) */

undefined8 * FUN_01174960(undefined8 *param_1,undefined8 *param_2,int *param_3)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  void *pvVar5;
  undefined8 uVar6;
  ulong uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  long local_b0 [2];
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  char *local_60;
  undefined4 local_58;
  
  local_60 = "pidf:tuple";
  local_58 = 10;
  local_b0[0] = FUN_0121b4a8(&local_60);
                    /* try { // try from 011749a8 to 011749b3 has its CatchHandler @ 01174d3c */
  FUN_0122c578(&local_90,local_b0);
  if (*(int *)(local_b0[0] + -4) != 0) {
    pvVar5 = (void *)(local_b0[0] + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar5);
    if (iVar1 == 1) {
      operator_delete__(pvVar5);
    }
  }
                    /* try { // try from 011749e4 to 011749eb has its CatchHandler @ 01174d74 */
  FUN_00957508(&local_a0,param_1 + 0x18);
  uVar6 = local_68;
  uVar2 = local_70;
  local_70 = local_a0;
  local_a0 = uVar2;
  local_68 = local_98;
  local_98 = uVar6;
  FUN_00805638(&local_a0);
  local_60 = "";
  if ((char *)*param_1 != (char *)0x0) {
    local_60 = (char *)*param_1;
  }
  local_58 = *(undefined4 *)(param_1 + 1);
                    /* try { // try from 01174a34 to 01174a3b has its CatchHandler @ 01174d38 */
  uVar2 = FUN_0121b4a8(&local_60);
  local_60 = "id";
  local_58 = 2;
                    /* try { // try from 01174a5c to 01174a63 has its CatchHandler @ 01174d08 */
  lVar3 = FUN_008ad5b4(&local_70,&local_60);
  lVar4 = *(long *)(lVar3 + 8);
  *(undefined8 *)(lVar3 + 8) = uVar2;
  if (*(int *)(lVar4 + -4) != 0) {
    pvVar5 = (void *)(lVar4 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar5);
    if (iVar1 == 1) {
      operator_delete__(pvVar5);
    }
  }
                    /* try { // try from 01174ad0 to 01174ae7 has its CatchHandler @ 01174d74 */
  uVar2 = FUN_0122add0(&local_80);
  FUN_01172a74(param_1 + 2,uVar2,param_3);
  if ((*param_3 == 0x1e) || (*param_3 == 0x14)) {
    if ((*(char *)((long)param_3 + 5) != '\0') && (*(int *)(param_1 + 9) != 0)) {
      lVar3 = 0;
      uVar7 = 0;
      do {
        lVar4 = param_1[8];
                    /* try { // try from 01174b20 to 01174b33 has its CatchHandler @ 01174d90 */
        uVar2 = FUN_0122add0(&local_80);
        FUN_0117310c(lVar4 + lVar3,uVar2);
        uVar7 = uVar7 + 1;
        lVar3 = lVar3 + 0x10;
      } while (uVar7 != *(uint *)(param_1 + 9));
    }
                    /* try { // try from 01174b4c to 01174b53 has its CatchHandler @ 01174d74 */
    FUN_01173614(param_1 + 10,&local_90);
    if ((*(char *)((long)param_3 + 7) != '\0') && (*(int *)(param_1 + 0xf) != 0)) {
      uVar7 = 0;
      do {
        uVar6 = *(undefined8 *)(param_1[0xe] + uVar7 * 8);
                    /* try { // try from 01174b70 to 01174b83 has its CatchHandler @ 01174d8c */
        uVar2 = FUN_0122add0(&local_80);
        FUN_011739fc(uVar6,uVar2);
        uVar7 = uVar7 + 1;
      } while (uVar7 != *(uint *)(param_1 + 0xf));
    }
    if (*(int *)(param_1 + 0x1b) != 0) {
      uVar7 = 0;
      do {
                    /* try { // try from 01174ba8 to 01174baf has its CatchHandler @ 01174d78 */
        FUN_0122b374(&local_80,*(undefined8 *)(param_1[0x1a] + uVar7 * 8));
        uVar7 = uVar7 + 1;
      } while (uVar7 != *(uint *)(param_1 + 0x1b));
    }
    if (*(int *)(param_1 + 0x13) != 0) {
                    /* try { // try from 01174bc8 to 01174bdb has its CatchHandler @ 01174d74 */
      uVar2 = FUN_0122add0(&local_80);
      FUN_01172d7c(param_1 + 0x10,uVar2);
    }
    local_60 = "pidf:";
    local_58 = 5;
                    /* try { // try from 01174be8 to 01174bf3 has its CatchHandler @ 01174d04 */
    FUN_0121c414(local_b0,&local_60);
    if (((char)param_3[2] != '\0') && (*(int *)(param_1 + 0x15) != 0)) {
      uVar7 = 0;
      do {
        uVar6 = *(undefined8 *)(param_1[0x14] + uVar7 * 8);
                    /* try { // try from 01174c10 to 01174c27 has its CatchHandler @ 01174d7c */
        uVar2 = FUN_0122add0(&local_80);
        FUN_0116f4e8(uVar6,uVar2,local_b0);
        uVar7 = uVar7 + 1;
      } while (uVar7 != *(uint *)(param_1 + 0x15));
    }
    FUN_0121c4d4(local_b0);
  }
  if (*(int *)(param_1 + 0x17) != 0) {
                    /* try { // try from 01174c48 to 01174c4f has its CatchHandler @ 01174d74 */
    uVar2 = FUN_0122add0(&local_80);
    local_60 = "pidf:";
    local_58 = 5;
                    /* try { // try from 01174c60 to 01174c6b has its CatchHandler @ 01174d00 */
    FUN_0121c414(local_b0,&local_60);
                    /* try { // try from 01174c70 to 01174c7b has its CatchHandler @ 01174cfc */
    FUN_01170360(param_1 + 0x16,uVar2,local_b0);
    FUN_0121c4d4(local_b0);
  }
  uVar11 = param_2[1];
  uVar8 = *param_2;
  uVar2 = param_2[2];
  param_2[1] = uStack_88;
  *param_2 = local_90;
  uVar9 = param_2[3];
  param_2[2] = local_80;
  uVar6 = param_2[4];
  param_2[3] = local_78;
  uVar10 = param_2[5];
  param_2[4] = local_70;
  param_2[5] = local_68;
  local_90 = uVar8;
  uStack_88 = uVar11;
  local_80 = uVar2;
  local_78 = uVar9;
  local_70 = uVar6;
  local_68 = uVar10;
  FUN_0122c6f4(&local_90);
  return param_2;
}

