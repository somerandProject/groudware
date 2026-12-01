// rea decompile_all
// name: FUN_0117737c
// address: 0x117737c
// body: available
// range: 0x117737c-0x1177ab7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x01177768) */
/* WARNING: Removing unreachable block (ram,0x01177784) */
/* WARNING: Removing unreachable block (ram,0x01177790) */
/* WARNING: Removing unreachable block (ram,0x01177798) */
/* WARNING: Removing unreachable block (ram,0x011777b4) */
/* WARNING: Removing unreachable block (ram,0x011777c0) */
/* WARNING: Removing unreachable block (ram,0x011777c8) */
/* WARNING: Removing unreachable block (ram,0x011777e4) */
/* WARNING: Removing unreachable block (ram,0x011777f0) */
/* WARNING: Removing unreachable block (ram,0x011777f8) */
/* WARNING: Removing unreachable block (ram,0x01177814) */
/* WARNING: Removing unreachable block (ram,0x01177820) */
/* WARNING: Removing unreachable block (ram,0x01177828) */
/* WARNING: Removing unreachable block (ram,0x01177844) */
/* WARNING: Removing unreachable block (ram,0x01177850) */
/* WARNING: Removing unreachable block (ram,0x01177858) */
/* WARNING: Removing unreachable block (ram,0x01177874) */
/* WARNING: Removing unreachable block (ram,0x01177880) */
/* WARNING: Removing unreachable block (ram,0x01177888) */
/* WARNING: Removing unreachable block (ram,0x011778a0) */

undefined8 * FUN_0117737c(long param_1,undefined8 *param_2,undefined8 *param_3,int *param_4)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  void *pvVar5;
  undefined8 uVar6;
  ulong uVar7;
  long *plVar8;
  ulong uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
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
  
  local_60 = "pidf:presence";
  local_58 = 0xd;
  local_b0[0] = FUN_0121b4a8(&local_60);
                    /* try { // try from 011773c8 to 011773d3 has its CatchHandler @ 01177cf8 */
  FUN_0122c578(&local_90,local_b0);
  if (*(int *)(local_b0[0] + -4) != 0) {
    pvVar5 = (void *)(local_b0[0] + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar5);
    if (iVar1 == 1) {
      operator_delete__(pvVar5);
    }
  }
                    /* try { // try from 01177404 to 0117740b has its CatchHandler @ 01177cf4 */
  FUN_00957508(&local_a0,param_1 + 0x50);
  uVar6 = local_68;
  uVar2 = local_70;
  local_70 = local_a0;
  local_a0 = uVar2;
  local_68 = local_98;
  local_98 = uVar6;
  FUN_00805638(&local_a0);
  local_58 = 0x1b;
  local_60 = "urn:ietf:params:xml:ns:pidf";
                    /* try { // try from 01177448 to 0117744f has its CatchHandler @ 01177cf0 */
  uVar2 = FUN_0121b4a8(&local_60);
  local_60 = "xmlns:pidf";
  local_58 = 10;
                    /* try { // try from 01177470 to 0117747b has its CatchHandler @ 01177cbc */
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
  local_58 = 0x26;
  local_60 = "urn:ietf:params:xml:ns:pidf:data-model";
                    /* try { // try from 011774c0 to 011774c7 has its CatchHandler @ 01177ca8 */
  uVar2 = FUN_0121b4a8(&local_60);
  local_60 = "xmlns:dm";
  local_58 = 8;
                    /* try { // try from 011774e0 to 011774eb has its CatchHandler @ 01177c68 */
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
  local_58 = 0x20;
  local_60 = "urn:ietf:params:xml:ns:pidf:rpid";
                    /* try { // try from 01177530 to 01177537 has its CatchHandler @ 01177c54 */
  uVar2 = FUN_0121b4a8(&local_60);
  local_60 = "xmlns:rpid";
  local_58 = 10;
                    /* try { // try from 01177550 to 0117755b has its CatchHandler @ 01177c10 */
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
  local_58 = 0x21;
  local_60 = "urn:ietf:params:xml:ns:pidf:cipid";
                    /* try { // try from 011775a0 to 011775a7 has its CatchHandler @ 01177bfc */
  uVar2 = FUN_0121b4a8(&local_60);
  local_60 = "xmlns:cipid";
  local_58 = 0xb;
                    /* try { // try from 011775c0 to 011775cb has its CatchHandler @ 01177bbc */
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
  local_58 = 0x20;
  local_60 = "urn:ietf:params:xml:ns:pidf:caps";
                    /* try { // try from 01177610 to 01177617 has its CatchHandler @ 01177ba8 */
  uVar2 = FUN_0121b4a8(&local_60);
  local_60 = "xmlns:caps";
  local_58 = 10;
                    /* try { // try from 01177630 to 0117763b has its CatchHandler @ 01177b64 */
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
  local_58 = 0x1d;
  local_60 = "urn:oma:xml:prs:pidf:oma-pres";
                    /* try { // try from 01177680 to 01177687 has its CatchHandler @ 01177b50 */
  uVar2 = FUN_0121b4a8(&local_60);
  local_60 = "xmlns:op";
  local_58 = 8;
                    /* try { // try from 011776a0 to 011776ab has its CatchHandler @ 01177b10 */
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
  local_60 = "";
  if ((char *)*param_3 != (char *)0x0) {
    local_60 = (char *)*param_3;
  }
  local_58 = *(undefined4 *)(param_3 + 1);
                    /* try { // try from 011776fc to 01177703 has its CatchHandler @ 01177afc */
  uVar2 = FUN_0121b4a8(&local_60);
  local_60 = "entity";
  local_58 = 6;
                    /* try { // try from 0117771c to 01177727 has its CatchHandler @ 01177abc */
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
  if ((*param_4 == 0x1e) || (*param_4 == 0x14)) {
    if (*(int *)(param_1 + 0x18) != 0) {
      uVar7 = 0;
      do {
        uVar6 = *(undefined8 *)(*(long *)(param_1 + 0x10) + uVar7 * 8);
                    /* try { // try from 011778dc to 011778f3 has its CatchHandler @ 01177d4c */
        uVar2 = FUN_0122add0(&local_80);
        FUN_01174960(uVar6,uVar2,param_4);
        uVar7 = uVar7 + 1;
      } while (uVar7 != *(uint *)(param_1 + 0x18));
    }
    local_58 = 5;
    local_60 = "pidf:";
                    /* try { // try from 01177918 to 01177923 has its CatchHandler @ 01177ab8 */
    FUN_0121c414(local_b0,&local_60);
    if (((char)param_4[2] != '\0') && (*(int *)(param_1 + 0x48) != 0)) {
      uVar7 = 0;
      do {
        uVar6 = *(undefined8 *)(*(long *)(param_1 + 0x40) + uVar7 * 8);
                    /* try { // try from 01177940 to 01177957 has its CatchHandler @ 01177d38 */
        uVar2 = FUN_0122add0(&local_80);
        FUN_0116f4e8(uVar6,uVar2,local_b0);
        uVar7 = uVar7 + 1;
      } while (uVar7 != *(uint *)(param_1 + 0x48));
    }
    FUN_0121c4d4(local_b0);
    if (*(int *)(param_1 + 0x28) != 0) {
      uVar7 = 0;
      do {
        uVar6 = *(undefined8 *)(*(long *)(param_1 + 0x20) + uVar7 * 8);
                    /* try { // try from 01177984 to 0117799b has its CatchHandler @ 01177d48 */
        uVar2 = FUN_0122add0(&local_80);
        FUN_01175384(uVar6,uVar2,param_4);
        uVar7 = uVar7 + 1;
      } while (uVar7 != *(uint *)(param_1 + 0x28));
    }
    if (*(int *)(param_1 + 0x38) != 0) {
      uVar7 = 0;
      do {
        plVar8 = *(long **)(*(long *)(param_1 + 0x30) + uVar7 * 8);
                    /* try { // try from 011779d4 to 011779db has its CatchHandler @ 01177d34 */
        uVar2 = FUN_0122add0(&local_80);
        if ((int)plVar8[1] != 0) {
          uVar9 = 0;
          do {
                    /* try { // try from 011779f4 to 011779ff has its CatchHandler @ 01177d50 */
            FUN_01175fb4(*(undefined8 *)(*plVar8 + uVar9 * 8),uVar2,param_4);
            uVar9 = uVar9 + 1;
          } while (uVar9 != *(uint *)(plVar8 + 1));
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 != *(uint *)(param_1 + 0x38));
    }
    if (*(int *)(param_1 + 0x68) != 0) {
      uVar7 = 0;
      do {
                    /* try { // try from 01177a28 to 01177a2f has its CatchHandler @ 01177d30 */
        FUN_0122b374(&local_80,*(undefined8 *)(*(long *)(param_1 + 0x60) + uVar7 * 8));
        uVar7 = uVar7 + 1;
      } while (uVar7 != *(uint *)(param_1 + 0x68));
    }
  }
  uVar13 = param_2[1];
  uVar10 = *param_2;
  uVar2 = param_2[2];
  param_2[1] = uStack_88;
  *param_2 = local_90;
  uVar11 = param_2[3];
  param_2[2] = local_80;
  uVar6 = param_2[4];
  param_2[3] = local_78;
  uVar12 = param_2[5];
  param_2[4] = local_70;
  param_2[5] = local_68;
  local_90 = uVar10;
  uStack_88 = uVar13;
  local_80 = uVar2;
  local_78 = uVar11;
  local_70 = uVar6;
  local_68 = uVar12;
  FUN_0122c6f4(&local_90);
  return param_2;
}

