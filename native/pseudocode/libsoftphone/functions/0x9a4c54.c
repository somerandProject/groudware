// rea decompile_all
// name: FUN_009a4c54
// address: 0x9a4c54
// body: available
// range: 0x9a4c54-0x9a545b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x009a538c) */
/* WARNING: Removing unreachable block (ram,0x009a53a4) */
/* WARNING: Removing unreachable block (ram,0x009a525c) */
/* WARNING: Removing unreachable block (ram,0x009a5274) */
/* WARNING: Removing unreachable block (ram,0x009a512c) */
/* WARNING: Removing unreachable block (ram,0x009a5144) */
/* WARNING: Removing unreachable block (ram,0x009a4ffc) */
/* WARNING: Removing unreachable block (ram,0x009a5014) */
/* WARNING: Removing unreachable block (ram,0x009a4ecc) */
/* WARNING: Removing unreachable block (ram,0x009a4ee4) */
/* WARNING: Removing unreachable block (ram,0x009a4d9c) */
/* WARNING: Removing unreachable block (ram,0x009a4db4) */
/* WARNING: Removing unreachable block (ram,0x009a4e34) */
/* WARNING: Removing unreachable block (ram,0x009a4e4c) */
/* WARNING: Removing unreachable block (ram,0x009a4f64) */
/* WARNING: Removing unreachable block (ram,0x009a4f7c) */
/* WARNING: Removing unreachable block (ram,0x009a5094) */
/* WARNING: Removing unreachable block (ram,0x009a50ac) */
/* WARNING: Removing unreachable block (ram,0x009a51c4) */
/* WARNING: Removing unreachable block (ram,0x009a51dc) */
/* WARNING: Removing unreachable block (ram,0x009a52f4) */
/* WARNING: Removing unreachable block (ram,0x009a530c) */
/* WARNING: Removing unreachable block (ram,0x009a5424) */
/* WARNING: Removing unreachable block (ram,0x009a543c) */

void FUN_009a4c54(undefined8 *param_1)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  void *pvVar5;
  char *local_40;
  undefined8 uStack_38;
  
  param_1[4] = 0;
  param_1[3] = 0;
  param_1[6] = 0;
  param_1[5] = 0;
  param_1[8] = 0;
  param_1[7] = 0;
  param_1[10] = 0;
  param_1[9] = 0;
  param_1[0xc] = 0;
  param_1[0xb] = 0;
  param_1[0xe] = 0;
  param_1[0xd] = 0;
  param_1[0x10] = 0;
  param_1[0xf] = 0;
  param_1[0x12] = 0;
  param_1[0x11] = 0;
  param_1[0x14] = 0;
  param_1[0x13] = 0;
  *(undefined1 *)((long)param_1 + 0x1c) = 0;
  param_1[2] = 0;
  param_1[1] = 0;
  param_1[2] = (undefined1 *)((long)param_1 + 0x1c);
  *(undefined1 *)((long)param_1 + 0xc) = 0;
  *(undefined1 *)((long)param_1 + 0x2c) = 0;
  *param_1 = (undefined1 *)((long)param_1 + 0xc);
  param_1[4] = (undefined1 *)((long)param_1 + 0x2c);
  *(undefined1 *)((long)param_1 + 0x4c) = 0;
  param_1[8] = (undefined1 *)((long)param_1 + 0x4c);
  *(undefined1 *)((long)param_1 + 0x3c) = 0;
  *(undefined1 *)((long)param_1 + 0x5c) = 0;
  param_1[6] = (undefined1 *)((long)param_1 + 0x3c);
  param_1[10] = (undefined1 *)((long)param_1 + 0x5c);
  *(undefined1 *)((long)param_1 + 0x7c) = 0;
  param_1[0xe] = (undefined1 *)((long)param_1 + 0x7c);
  *(undefined1 *)((long)param_1 + 0x6c) = 0;
  param_1[0xc] = (undefined1 *)((long)param_1 + 0x6c);
  *(undefined1 *)((long)param_1 + 0x8c) = 0;
  param_1[0x10] = (undefined1 *)((long)param_1 + 0x8c);
  *(undefined1 *)((long)param_1 + 0x91) = 1;
  *(undefined4 *)(param_1 + 0x14) = 0xb4;
  uStack_38 = 5;
  local_40 = "fname";
  param_1[0x16] = 0;
  param_1 = param_1 + 0x15;
  *param_1 = 0;
                    /* try { // try from 009a4d30 to 009a4d37 has its CatchHandler @ 009a54e4 */
  uVar2 = FUN_0121b4a8(&local_40);
  local_40 = "givenName";
  uStack_38 = CONCAT44(uStack_38._4_4_,9);
                    /* try { // try from 009a4d50 to 009a4d5b has its CatchHandler @ 009a54b4 */
  lVar3 = FUN_008ad5b4(param_1,&local_40);
  lVar4 = *(long *)(lVar3 + 8);
  *(undefined8 *)(lVar3 + 8) = uVar2;
  if (*(int *)(lVar4 + -4) != 0) {
    pvVar5 = (void *)(lVar4 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar5);
    if (iVar1 == 1) {
      operator_delete__(pvVar5);
    }
  }
  uStack_38 = 5;
  local_40 = "lname";
                    /* try { // try from 009a4dd0 to 009a4dd7 has its CatchHandler @ 009a54b0 */
  uVar2 = FUN_0121b4a8(&local_40);
  local_40 = "familyName";
  uStack_38 = CONCAT44(uStack_38._4_4_,10);
                    /* try { // try from 009a4df0 to 009a4dfb has its CatchHandler @ 009a54ac */
  lVar3 = FUN_008ad5b4(param_1,&local_40);
  lVar4 = *(long *)(lVar3 + 8);
  *(undefined8 *)(lVar3 + 8) = uVar2;
  if (*(int *)(lVar4 + -4) != 0) {
    pvVar5 = (void *)(lVar4 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar5);
    if (iVar1 == 1) {
      operator_delete__(pvVar5);
    }
  }
  uStack_38 = 5;
  local_40 = "mname";
                    /* try { // try from 009a4e68 to 009a4e6f has its CatchHandler @ 009a54a8 */
  uVar2 = FUN_0121b4a8(&local_40);
  local_40 = "middleName";
  uStack_38 = CONCAT44(uStack_38._4_4_,10);
                    /* try { // try from 009a4e88 to 009a4e93 has its CatchHandler @ 009a54a4 */
  lVar3 = FUN_008ad5b4(param_1,&local_40);
  lVar4 = *(long *)(lVar3 + 8);
  *(undefined8 *)(lVar3 + 8) = uVar2;
  if (*(int *)(lVar4 + -4) != 0) {
    pvVar5 = (void *)(lVar4 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar5);
    if (iVar1 == 1) {
      operator_delete__(pvVar5);
    }
  }
  uStack_38 = 7;
  local_40 = "company";
                    /* try { // try from 009a4f00 to 009a4f07 has its CatchHandler @ 009a54a0 */
  uVar2 = FUN_0121b4a8(&local_40);
  local_40 = "companyName";
  uStack_38 = CONCAT44(uStack_38._4_4_,0xb);
                    /* try { // try from 009a4f20 to 009a4f2b has its CatchHandler @ 009a549c */
  lVar3 = FUN_008ad5b4(param_1,&local_40);
  lVar4 = *(long *)(lVar3 + 8);
  *(undefined8 *)(lVar3 + 8) = uVar2;
  if (*(int *)(lVar4 + -4) != 0) {
    pvVar5 = (void *)(lVar4 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar5);
    if (iVar1 == 1) {
      operator_delete__(pvVar5);
    }
  }
  uStack_38 = 9;
  local_40 = "contactId";
                    /* try { // try from 009a4f98 to 009a4f9f has its CatchHandler @ 009a5498 */
  uVar2 = FUN_0121b4a8(&local_40);
  local_40 = "id";
  uStack_38 = CONCAT44(uStack_38._4_4_,2);
                    /* try { // try from 009a4fb8 to 009a4fc3 has its CatchHandler @ 009a5494 */
  lVar3 = FUN_008ad5b4(param_1,&local_40);
  lVar4 = *(long *)(lVar3 + 8);
  *(undefined8 *)(lVar3 + 8) = uVar2;
  if (*(int *)(lVar4 + -4) != 0) {
    pvVar5 = (void *)(lVar4 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar5);
    if (iVar1 == 1) {
      operator_delete__(pvVar5);
    }
  }
  uStack_38 = 8;
  local_40 = "checksum";
                    /* try { // try from 009a5030 to 009a5037 has its CatchHandler @ 009a5490 */
  uVar2 = FUN_0121b4a8(&local_40);
  local_40 = "updateTime";
  uStack_38 = CONCAT44(uStack_38._4_4_,10);
                    /* try { // try from 009a5050 to 009a505b has its CatchHandler @ 009a548c */
  lVar3 = FUN_008ad5b4(param_1,&local_40);
  lVar4 = *(long *)(lVar3 + 8);
  *(undefined8 *)(lVar3 + 8) = uVar2;
  if (*(int *)(lVar4 + -4) != 0) {
    pvVar5 = (void *)(lVar4 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar5);
    if (iVar1 == 1) {
      operator_delete__(pvVar5);
    }
  }
  uStack_38 = 0xe;
  local_40 = "departmentName";
                    /* try { // try from 009a50c8 to 009a50cf has its CatchHandler @ 009a5488 */
  uVar2 = FUN_0121b4a8(&local_40);
  local_40 = "department";
  uStack_38 = CONCAT44(uStack_38._4_4_,10);
                    /* try { // try from 009a50e8 to 009a50f3 has its CatchHandler @ 009a5484 */
  lVar3 = FUN_008ad5b4(param_1,&local_40);
  lVar4 = *(long *)(lVar3 + 8);
  *(undefined8 *)(lVar3 + 8) = uVar2;
  if (*(int *)(lVar4 + -4) != 0) {
    pvVar5 = (void *)(lVar4 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar5);
    if (iVar1 == 1) {
      operator_delete__(pvVar5);
    }
  }
  uStack_38 = 4;
  local_40 = "nick";
                    /* try { // try from 009a5160 to 009a5167 has its CatchHandler @ 009a5480 */
  uVar2 = FUN_0121b4a8(&local_40);
  local_40 = "nickName";
  uStack_38 = CONCAT44(uStack_38._4_4_,8);
                    /* try { // try from 009a5180 to 009a518b has its CatchHandler @ 009a547c */
  lVar3 = FUN_008ad5b4(param_1,&local_40);
  lVar4 = *(long *)(lVar3 + 8);
  *(undefined8 *)(lVar3 + 8) = uVar2;
  if (*(int *)(lVar4 + -4) != 0) {
    pvVar5 = (void *)(lVar4 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar5);
    if (iVar1 == 1) {
      operator_delete__(pvVar5);
    }
  }
  uStack_38 = 10;
  local_40 = "namePrefix";
                    /* try { // try from 009a51f8 to 009a51ff has its CatchHandler @ 009a5478 */
  uVar2 = FUN_0121b4a8(&local_40);
  local_40 = "title";
  uStack_38 = CONCAT44(uStack_38._4_4_,5);
                    /* try { // try from 009a5218 to 009a5223 has its CatchHandler @ 009a5474 */
  lVar3 = FUN_008ad5b4(param_1,&local_40);
  lVar4 = *(long *)(lVar3 + 8);
  *(undefined8 *)(lVar3 + 8) = uVar2;
  if (*(int *)(lVar4 + -4) != 0) {
    pvVar5 = (void *)(lVar4 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar5);
    if (iVar1 == 1) {
      operator_delete__(pvVar5);
    }
  }
  uStack_38 = 10;
  local_40 = "nameSuffix";
                    /* try { // try from 009a5290 to 009a5297 has its CatchHandler @ 009a5470 */
  uVar2 = FUN_0121b4a8(&local_40);
  local_40 = "generation";
  uStack_38 = CONCAT44(uStack_38._4_4_,10);
                    /* try { // try from 009a52b0 to 009a52bb has its CatchHandler @ 009a546c */
  lVar3 = FUN_008ad5b4(param_1,&local_40);
  lVar4 = *(long *)(lVar3 + 8);
  *(undefined8 *)(lVar3 + 8) = uVar2;
  if (*(int *)(lVar4 + -4) != 0) {
    pvVar5 = (void *)(lVar4 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar5);
    if (iVar1 == 1) {
      operator_delete__(pvVar5);
    }
  }
  uStack_38 = 8;
  local_40 = "jobTitle";
                    /* try { // try from 009a5328 to 009a532f has its CatchHandler @ 009a5468 */
  uVar2 = FUN_0121b4a8(&local_40);
  local_40 = "jobTitle";
  uStack_38 = CONCAT44(uStack_38._4_4_,8);
                    /* try { // try from 009a5348 to 009a5353 has its CatchHandler @ 009a5464 */
  lVar3 = FUN_008ad5b4(param_1,&local_40);
  lVar4 = *(long *)(lVar3 + 8);
  *(undefined8 *)(lVar3 + 8) = uVar2;
  if (*(int *)(lVar4 + -4) != 0) {
    pvVar5 = (void *)(lVar4 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar5);
    if (iVar1 == 1) {
      operator_delete__(pvVar5);
    }
  }
  uStack_38 = 5;
  local_40 = "notes";
                    /* try { // try from 009a53c0 to 009a53c7 has its CatchHandler @ 009a5460 */
  uVar2 = FUN_0121b4a8(&local_40);
  local_40 = "personalNotes";
  uStack_38 = CONCAT44(uStack_38._4_4_,0xd);
                    /* try { // try from 009a53e0 to 009a53eb has its CatchHandler @ 009a545c */
  lVar3 = FUN_008ad5b4(param_1,&local_40);
  lVar4 = *(long *)(lVar3 + 8);
  *(undefined8 *)(lVar3 + 8) = uVar2;
  if (*(int *)(lVar4 + -4) != 0) {
    pvVar5 = (void *)(lVar4 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar5);
    if (iVar1 == 1) {
      operator_delete__(pvVar5);
    }
  }
  return;
}

