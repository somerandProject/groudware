// rea decompile_all
// name: FUN_01175384
// address: 0x1175384
// body: available
// range: 0x1175384-0x11757eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x011754c8) */
/* WARNING: Removing unreachable block (ram,0x011754e0) */

undefined8 * FUN_01175384(undefined8 *param_1,undefined8 *param_2,int *param_3)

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
  long local_d0 [2];
  char *local_c0;
  undefined4 local_b8;
  char *local_b0;
  undefined4 local_a8;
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
  
  local_60 = "dm:person";
  local_58 = 9;
  local_d0[0] = FUN_0121b4a8(&local_60);
                    /* try { // try from 011753cc to 011753d7 has its CatchHandler @ 01175830 */
  FUN_0122c578(&local_90,local_d0);
  if (*(int *)(local_d0[0] + -4) != 0) {
    pvVar5 = (void *)(local_d0[0] + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar5);
    if (iVar1 == 1) {
      operator_delete__(pvVar5);
    }
  }
                    /* try { // try from 01175408 to 0117540f has its CatchHandler @ 01175868 */
  FUN_00957508(&local_a0,param_1 + 0xe);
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
                    /* try { // try from 01175458 to 0117545f has its CatchHandler @ 0117582c */
  uVar2 = FUN_0121b4a8(&local_60);
  local_60 = "id";
  local_58 = 2;
                    /* try { // try from 01175480 to 01175487 has its CatchHandler @ 011757fc */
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
  local_a8 = 0x19;
  local_b0 = "op:overriding-willingness";
                    /* try { // try from 01175508 to 01175513 has its CatchHandler @ 011757f8 */
  lVar3 = FUN_0081a9b4(&local_80,&local_b0);
  local_c0 = "op:basic";
  local_b8 = 8;
                    /* try { // try from 0117552c to 01175553 has its CatchHandler @ 0117586c */
  lVar3 = FUN_0081a9b4(lVar3 + 0x10,&local_c0);
  local_60 = "open";
  local_58 = 4;
  uVar2 = FUN_0121b4a8(&local_60);
  lVar4 = *(long *)(lVar3 + 8);
  *(undefined8 *)(lVar3 + 8) = uVar2;
  if (*(int *)(lVar4 + -4) != 0) {
    pvVar5 = (void *)(lVar4 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar5);
    if (iVar1 == 1) {
      operator_delete__(pvVar5);
    }
  }
  if ((*param_3 == 0x1e) || (*param_3 == 0x14)) {
    if (*(int *)(param_1 + 3) != 0) {
      uVar7 = 0;
      do {
        uVar6 = *(undefined8 *)(param_1[2] + uVar7 * 8);
                    /* try { // try from 011755b4 to 011755c7 has its CatchHandler @ 01175890 */
        uVar2 = FUN_0122add0(&local_80);
        FUN_0116fe34(uVar6,uVar2);
        uVar7 = uVar7 + 1;
      } while (uVar7 != *(uint *)(param_1 + 3));
    }
    if (((char)param_3[1] != '\0') && (*(int *)(param_1 + 5) != 0)) {
      uVar7 = 0;
      do {
        uVar6 = *(undefined8 *)(param_1[4] + uVar7 * 8);
                    /* try { // try from 011755f4 to 0117560b has its CatchHandler @ 0117588c */
        uVar2 = FUN_0122add0(&local_80);
        FUN_01170830(uVar6,uVar2,param_3);
        uVar7 = uVar7 + 1;
      } while (uVar7 != *(uint *)(param_1 + 5));
    }
    if ((*(char *)((long)param_3 + 6) != '\0') && (*(int *)(param_1 + 7) != 0)) {
      uVar7 = 0;
      do {
        uVar6 = *(undefined8 *)(param_1[6] + uVar7 * 8);
                    /* try { // try from 01175638 to 0117564f has its CatchHandler @ 01175888 */
        uVar2 = FUN_0122add0(&local_80);
        FUN_01171b94(uVar6,uVar2,param_3);
        uVar7 = uVar7 + 1;
      } while (uVar7 != *(uint *)(param_1 + 7));
    }
    if ((*(char *)((long)param_3 + 7) != '\0') && (*(int *)(param_1 + 9) != 0)) {
      uVar7 = 0;
      do {
        uVar6 = *(undefined8 *)(param_1[8] + uVar7 * 8);
                    /* try { // try from 0117567c to 0117568f has its CatchHandler @ 01175884 */
        uVar2 = FUN_0122add0(&local_80);
        FUN_011739fc(uVar6,uVar2);
        uVar7 = uVar7 + 1;
      } while (uVar7 != *(uint *)(param_1 + 9));
    }
    if (*(int *)(param_1 + 0x11) != 0) {
      uVar7 = 0;
      do {
                    /* try { // try from 011756b4 to 011756bb has its CatchHandler @ 01175870 */
        FUN_0122b374(&local_80,*(undefined8 *)(param_1[0x10] + uVar7 * 8));
        uVar7 = uVar7 + 1;
      } while (uVar7 != *(uint *)(param_1 + 0x11));
    }
    local_60 = "dm:";
    local_58 = 3;
                    /* try { // try from 011756d8 to 011756e3 has its CatchHandler @ 011757f4 */
    FUN_0121c414(local_d0,&local_60);
    if (((char)param_3[2] != '\0') && (*(int *)(param_1 + 0xb) != 0)) {
      uVar7 = 0;
      do {
        uVar6 = *(undefined8 *)(param_1[10] + uVar7 * 8);
                    /* try { // try from 01175700 to 01175717 has its CatchHandler @ 01175874 */
        uVar2 = FUN_0122add0(&local_80);
        FUN_0116f4e8(uVar6,uVar2,local_d0);
        uVar7 = uVar7 + 1;
      } while (uVar7 != *(uint *)(param_1 + 0xb));
    }
    FUN_0121c4d4(local_d0);
  }
  if (*(int *)(param_1 + 0xd) != 0) {
                    /* try { // try from 01175738 to 0117573f has its CatchHandler @ 01175868 */
    uVar2 = FUN_0122add0(&local_80);
    local_60 = "dm:";
    local_58 = 3;
                    /* try { // try from 01175750 to 0117575b has its CatchHandler @ 011757f0 */
    FUN_0121c414(local_d0,&local_60);
                    /* try { // try from 01175760 to 0117576b has its CatchHandler @ 011757ec */
    FUN_01170360(param_1 + 0xc,uVar2,local_d0);
    FUN_0121c4d4(local_d0);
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

